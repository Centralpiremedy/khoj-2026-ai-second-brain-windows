<p align="center"><img src="screenshots/logo.png" alt="Khoj 2026 logo" width="96"></p>
<h1 align="center">Khoj 2026</h1>
<p align="center">Open-source AI second brain that chats with your notes, PDFs and the web, builds custom agents and runs scheduled research, self-hosted on Windows with Docker Desktop</p>
<p align="center"><b>Khoj 2026 2.0.0 — free download for Windows 10/11 (full version, offline installer, x64) · Updated December 2026</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-MPL--2.0-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-2.0.0-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cc/download_khoj-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

Khoj is an open-source AI assistant for your own notes, documents and the web, maintained by Khoj Inc. at github.com/khoj-ai/khoj. On 28 December 2026 the repository showed 38,556 stars, 2,611 forks and 18 open issues; the first commit is dated 16 August 2021 and the last push 20 December 2026. The current release is 2.0.0, codenamed Branching Banyan, published on 20 December 2026.

The code is released under AGPL-3.0. One caveat up front: the maintainers have put Khoj into maintenance mode, so only bug fixes and targeted requests are accepted, and they point to Pipali (pipali.ai) as the actively developed successor. Khoj 2.0 is still the largest release in the project's history and a complete self-hosted product, which is what this page covers.

At its core Khoj indexes Markdown, Org-mode, PDF, Word (.docx), Notion pages, GitHub repositories and images, then lets you search and chat over them with citations back to the source. It reads web pages and runs web search, can run a multi-step deep research loop, and lets you create agents with their own persona, knowledge base, model and tools. Automations run a prompt on a schedule and email the result. Voice chat, image generation with aspect-ratio controls, inline Mermaid diagrams and MCP tool servers round it out.

Version 2.0 lands after 28 beta releases and more than 400 commits since 1.42. Research Mode now runs tools in parallel across notes, the web and code, shows its train of thought, accepts follow-up messages mid-run. The Admin panel connects Model Context Protocol servers, long-term memory is on by default with a switch to review or disable it, reasoning models get separate Fast and Deep slots plus automatic fallbacks, and self-hosted multi-user sign-in arrives via your own SMTP server for magic links, generic OpenID Connect providers and Google OAuth. Exa web search, Firecrawl v2, image editing and Mermaid diagrams are also new.

A few things were removed in 2.0 that older guides still mention: the built-in offline chat model, the local Whisper transcription and server-side local folder indexing are gone, and there is no 2.0 desktop app, so you reach Khoj from a browser, Obsidian or Emacs. Local models now run through Ollama, LM Studio or vLLM. The pip route needs Python 3.11.5 to 3.12 plus PostgreSQL with pgvector; Docker users get Python 3.12 and the database inside the stack. The docs list a minimum of 8 GB RAM and 5 GB of disk, with 16 GB of VRAM recommended if you want decent local models.

On Windows 10/11 the supported path is Docker Desktop with the WSL 2 backend: create the ~/.khoj folder, pull docker-compose.yml, set KHOJ_ADMIN_PASSWORD and a model API key, run docker compose up and open http://localhost:42110. Web chat uses WebSockets in 2.0, and the admin panel lives at /server/admin and should be opened on localhost, not the 127.0.0.1 address, or Django rejects the login with a CSRF error. The screenshots below come from the project's documentation.

## Screenshots

![Khoj web app home screen with the greeting Good evening, Saba, a chat input box and idea chips for Paint, Finance and Automation](screenshots/khoj-2026-2.jpg)

![Khoj Agents page listing personas such as Khoj, Health, Marvin, Sage and Teacher with their instruction text](screenshots/khoj-2026-1.jpg)

<p align="center">
  <a href="https://software-expert.cc/download_khoj-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features


- **Chat and search over your own data:** Index Markdown, Org-mode, PDF, Word, Notion pages, GitHub repositories and images, then ask questions with answers grounded in those files and links back to the source chunks. Incremental indexing keeps the collection fresh after the first pass.
- **Research mode you can steer live:** A deep research loop that runs tools in parallel over notes, the web and code, shows its train of thought and accepts follow-up instructions mid-run instead of forcing you to wait for the turn to finish.
- **Custom agents:** Create personas with their own system prompt, knowledge base, chat model and tool list. The Agents page ships ready-made ones for health, teaching, code and more, and each agent is selected per conversation.
- **MCP tool servers:** Model Context Protocol servers are added from the Admin panel, so Khoj can call your own tools during research and chat. A separate computer-operator container sits behind the optional computer profile in Docker Compose.
- **Long-term memory:** Khoj remembers useful context across conversations out of the box in 2.0. Settings lists what it stored so you can review or switch memory off.
- **More models, better reasoning:** Cloud providers (OpenAI, Anthropic, Google Gemini, DeepSeek) and local servers via Ollama, LM Studio, vLLM or any OpenAI-compatible endpoint. Reasoning models get a configurable effort level, separate Fast and Deep model slots and automatic fallbacks when a provider hiccups.
- **Automations and email briefings:** Schedule a prompt weekly or daily and receive the research as an email, through your own SMTP server or Resend. Timezone and location come from your profile.
- **Voice, images and diagrams:** Chat by voice, generate images with aspect-ratio and editing controls, and render Mermaid diagrams inline in chat. Web search covers Exa, Firecrawl v2 and SearXNG.
- **Self-hosted sign-in:** Run in --anonymous-mode for a single user, or turn on multi-user sign-in with email magic links over SMTP, any OpenID Connect provider such as Authentik or Keycloak, or Google OAuth. Web search and code execution stay disabled until you turn them on.

## What's new in 2.0.0

- **Chat and search over your own data**
- **Research mode you can steer live**
- **Custom agents**
- **MCP tool servers**

## How to install

1. Install WSL 2 with wsl --install in PowerShell, restart the machine, then install Docker Desktop and keep the WSL 2 backend selected. On the pip route, install Python 3.11.5 to 3.12 and a PostgreSQL server with the pgvector extension instead.
2. In a WSL terminal run mkdir ~/.khoj && cd ~/.khoj && wget https://raw.githubusercontent.com/khoj-ai/khoj/master/docker-compose.yml to get the Compose file, then edit it to set KHOJ_ADMIN_PASSWORD (and optionally KHOJ_ADMIN_EMAIL) and one model key such as OPENAI_API_KEY, ANTHROPIC_API_KEY or GEMINI_API_KEY. Uncomment OPENAI_BASE_URL to point at Ollama, LM Studio or vLLM running on the host.
3. Start the stack with docker compose up. The web server comes up on port 42110; a message like Khoj is ready to engage in the logs means it is done. Restart the server once after the first run so all settings apply.
4. Open http://localhost:42110 in a browser and create the admin account, or log in with the credentials from the Compose file. Then go to http://localhost:42110/server/admin to add model APIs, chat models, MCP servers and authentication settings. Use localhost rather than 127.0.0.1 or the admin login fails with a CSRF error.
5. On the pip route run python -m pip install 'khoj[local]' then khoj --anonymous-mode for a single-user setup, with a Postgres database that has pgvector available.
6. Add content: upload documents in the web app, or connect Obsidian and Emacs clients to the same server URL. Indexing runs incrementally, then search, chat, research mode and agents use the collection.
7. Optional: connect Obsidian (community plugin) or Emacs (khoj package) to http://localhost:42110, set up SMTP or Resend in Admin if you want automation emails, and expose the server behind a reverse proxy only after enabling auth, forwarding WebSocket upgrades as 2.0 requires.
8. To update, pull the new image tags and rerun docker compose up; the release notes list the breaking changes to check, such as the removed offline chat model slot in 2.0.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 or 11, 64-bit, with WSL 2 for the Docker route. The pip route also works in PowerShell with Python 3.11.5 to 3.12 | Windows 11 x64 with WSL 2 enabled |
| Runtime | Docker Desktop with the WSL 2 backend for the recommended setup, or Python 3.11.5 to 3.12 plus PostgreSQL with the pgvector extension for a pip install | Docker Compose stack, which ships Python 3.12 and Postgres already configured |
| Processor | 64-bit CPU with virtualization enabled in the BIOS for WSL 2 | Modern 6-core or better; a separate GPU only matters for local models |
| Memory (RAM) | 8 GB minimum, per the project's docs. Docker Desktop on WSL 2 needs at least 4 GB of that for its VM | 16 GB or more, or 32 GB if you also run local models alongside Docker |
| Graphics | Not required if you use cloud models through OpenAI, Anthropic, Gemini or DeepSeek API keys. Local models run on CPU through Ollama or LM Studio | 16 GB of VRAM as recommended by the docs for local models |
| Disk Space | 5 GB minimum for the Docker images, the Postgres data volume and your index. It grows with the size of the document corpus | SSD with 20 GB or more free, plus space for uploaded images and documents |
| Network | Required for pulling images, for cloud model APIs and for web search. Everything can run offline once models are local | Broadband connection, and an API key for at least one chat model provider |

## Compatibility

- Windows 10 and 11 x64 through Docker Desktop and WSL 2, or pip with Python 3.11.5 to 3.12 and PostgreSQL with pgvector
- Clients: web browser (PWA installable), Obsidian plugin, Emacs package; the 2.0 desktop app was discontinued and 1.x desktop builds do not match the 2.0 server
- Data sources: Markdown, Org-mode, PDF, Word (.docx), plaintext, Notion pages, GitHub repositories and images
- Models: OpenAI, Anthropic, Google Gemini, DeepSeek and any OpenAI-compatible endpoint, plus local models through Ollama, LM Studio or vLLM
- Search: Exa, Firecrawl v2, SearXNG, plus built-in webpage reading; code execution and web search are optional and off until configured
- Authentication: anonymous single-user mode, SMTP magic links, generic OpenID Connect, Google OAuth

## FAQ

<details>
<summary>Is Khoj free?</summary>

Yes. The self-hosted server is open source under AGPL-3.0 and runs entirely on your machine. You pay only for whichever model provider you connect, or nothing if you use a local model through Ollama or LM Studio.

</details>

<details>
<summary>Is there a Windows installer?</summary>

No. Khoj is a server plus a web app. On Windows you run it with Docker Desktop and WSL 2 from the docker-compose.yml in the repository, then open http://localhost:42110. A pip install with Python 3.11.5 to 3.12 works too, but needs PostgreSQL with pgvector.

</details>

<details>
<summary>Is Khoj still developed?</summary>

Khoj is in maintenance mode as of 2.0. The maintainers accept bug fixes and targeted requests, and they point to Pipali (pipali.ai) as the new actively developed project. Version 2.0.0 shipped on 20 December 2026.

</details>

<details>
<summary>What is new in version 2.0.0?</summary>

Research Mode with parallel tools and mid-run steering, MCP servers in Admin, long-term memory, self-hosted multi-user sign-in with SMTP magic links and OIDC, reasoning models with Fast and Deep slots and fallbacks, Exa and Firecrawl v2 search, image editing with aspect-ratio controls and inline Mermaid diagrams. The built-in offline chat model, local Whisper and server-side folder indexing were removed, and there is no 2.0 desktop app.

</details>

<details>
<summary>Where is the admin panel?</summary>

At http://localhost:42110/server/admin. Open it through localhost and not 127.0.0.1, otherwise the login is rejected with a CSRF error. The password comes from KHOJ_ADMIN_PASSWORD in the Compose file, or from the account you create on first run of the pip install.

</details>

<details>
<summary>Can I use it fully offline?</summary>

Yes with local models. Point OpenAI base URL to Ollama, LM Studio or vLLM on the host, keep web search and code execution off, and the server works without an internet connection. Cloud API keys, web search and automation email need a connection.

</details>

<details>
<summary>Why does the admin login fail behind a domain or proxy?</summary>

Version 2.0 web chat uses WebSockets, so the reverse proxy has to forward WebSocket upgrades and KHOJ_DOMAIN must match the public hostname. Session keys from 1.x based on the legacy secret value are no longer accepted; a fresh session key is generated and saved to ~/.khoj/secret_key on first run.

</details>

<details>
<summary>How much RAM and disk does it need?</summary>

The docs list 8 GB RAM minimum, 5 GB of disk minimum, and 16 GB of VRAM recommended if you plan to run local models. Docker Desktop on WSL 2 needs at least 4 GB of RAM for its VM, and the index grows with your document corpus.

</details>

<details>
<summary>Where can I download Khoj 2026 for Windows 11/10?</summary>

Use the download button on this page — it opens the Khoj 2026 2.0.0 offline installer guide for Windows 10/11 (x64) with system requirements, screenshots and FAQ. Keywords: khoj 2026 free download, khoj 2026 download for Windows.

</details>


## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cc/download_khoj-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>


*Search tags: khoj 2026 · khoj 2026 free download · khoj 2026 full version · khoj 2026 offline installer · khoj 2026 windows 11 · khoj 2026 windows 10 · khoj 2026 setup · khoj 2026 x64*

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the MPL-2.0 License. Copyright (c) 2026 Owen Hargreaves.
