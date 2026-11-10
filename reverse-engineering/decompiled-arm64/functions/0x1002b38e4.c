// rea decompile_all
// name: FUN_1002b38e4
// address: 0x1002b38e4
// body: available
// range: 0x1002b38e4-0x1002b47d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002b38e4(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint *puVar7;
  
  uVar4 = (*param_1 ^ param_1[1] >> 4) & 0xf0f0f0f;
  uVar5 = uVar4 ^ *param_1;
  uVar1 = param_1[1] ^ uVar4 << 4;
  uVar4 = uVar1 & 0xffff ^ uVar5 >> 0x10;
  uVar1 = uVar4 ^ uVar1;
  uVar5 = uVar5 ^ uVar4 << 0x10;
  uVar4 = (uVar5 ^ uVar1 >> 2) & 0x33333333;
  uVar5 = uVar4 ^ uVar5;
  uVar1 = uVar1 ^ uVar4 << 2;
  uVar4 = (uVar1 ^ uVar5 >> 8) & 0xff00ff;
  uVar1 = uVar4 ^ uVar1;
  uVar5 = uVar5 ^ uVar4 << 8;
  uVar4 = (uVar5 ^ uVar1 >> 1) & 0x55555555;
  uVar5 = uVar4 ^ uVar5;
  uVar1 = uVar1 ^ uVar4 << 1;
  uVar4 = uVar5 >> 0x1d | uVar5 << 3;
  uVar5 = uVar1 >> 0x1d | uVar1 << 3;
  if (param_3 == 0) {
    uVar1 = param_2[0x1e] ^ uVar4;
    uVar2 = (param_2[0x1f] ^ uVar4) >> 4;
    uVar5 = *(uint *)(&DAT_100637f80 + (ulong)(uVar1 >> 2 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638180 + (ulong)(uVar1 >> 10 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638380 + (ulong)(uVar1 >> 0x12 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638580 + (ulong)(uVar1 >> 0x1a) * 4) ^
            *(uint *)(&DAT_100638080 + (ulong)((uVar2 & 0xfc) >> 2) * 4) ^
            *(uint *)(&DAT_100638280 + (ulong)((uVar2 & 0xfc00) >> 10) * 4) ^
            *(uint *)(&DAT_100638480 + (ulong)((uVar2 & 0xfc0000) >> 0x12) * 4) ^
            *(uint *)(&DAT_100638680 +
                     (ulong)((uVar2 | (param_2[0x1f] ^ uVar4) << 0x1c) >> 0x1a) * 4) ^ uVar5;
    uVar1 = uVar5 ^ param_2[0x1c];
    uVar2 = (uVar5 ^ param_2[0x1d]) >> 4;
    uVar4 = *(uint *)(&DAT_100637f80 + (ulong)(uVar1 >> 2 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638180 + (ulong)(uVar1 >> 10 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638380 + (ulong)(uVar1 >> 0x12 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638580 + (ulong)(uVar1 >> 0x1a) * 4) ^
            *(uint *)(&DAT_100638080 + (ulong)((uVar2 & 0xfc) >> 2) * 4) ^
            *(uint *)(&DAT_100638280 + (ulong)((uVar2 & 0xfc00) >> 10) * 4) ^
            *(uint *)(&DAT_100638480 + (ulong)((uVar2 & 0xfc0000) >> 0x12) * 4) ^
            *(uint *)(&DAT_100638680 +
                     (ulong)((uVar2 | (uVar5 ^ param_2[0x1d]) << 0x1c) >> 0x1a) * 4) ^ uVar4;
    uVar1 = uVar4 ^ param_2[0x1a];
    uVar2 = (uVar4 ^ param_2[0x1b]) >> 4;
    uVar5 = *(uint *)(&DAT_100637f80 + (ulong)(uVar1 >> 2 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638180 + (ulong)(uVar1 >> 10 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638380 + (ulong)(uVar1 >> 0x12 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638580 + (ulong)(uVar1 >> 0x1a) * 4) ^
            *(uint *)(&DAT_100638080 + (ulong)((uVar2 & 0xfc) >> 2) * 4) ^
            *(uint *)(&DAT_100638280 + (ulong)((uVar2 & 0xfc00) >> 10) * 4) ^
            *(uint *)(&DAT_100638480 + (ulong)((uVar2 & 0xfc0000) >> 0x12) * 4) ^
            *(uint *)(&DAT_100638680 +
                     (ulong)((uVar2 | (uVar4 ^ param_2[0x1b]) << 0x1c) >> 0x1a) * 4) ^ uVar5;
    uVar1 = uVar5 ^ param_2[0x18];
    uVar2 = (uVar5 ^ param_2[0x19]) >> 4;
    uVar4 = *(uint *)(&DAT_100637f80 + (ulong)(uVar1 >> 2 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638180 + (ulong)(uVar1 >> 10 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638380 + (ulong)(uVar1 >> 0x12 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638580 + (ulong)(uVar1 >> 0x1a) * 4) ^
            *(uint *)(&DAT_100638080 + (ulong)((uVar2 & 0xfc) >> 2) * 4) ^
            *(uint *)(&DAT_100638280 + (ulong)((uVar2 & 0xfc00) >> 10) * 4) ^
            *(uint *)(&DAT_100638480 + (ulong)((uVar2 & 0xfc0000) >> 0x12) * 4) ^
            *(uint *)(&DAT_100638680 +
                     (ulong)((uVar2 | (uVar5 ^ param_2[0x19]) << 0x1c) >> 0x1a) * 4) ^ uVar4;
    uVar1 = uVar4 ^ param_2[0x16];
    uVar2 = (uVar4 ^ param_2[0x17]) >> 4;
    uVar5 = *(uint *)(&DAT_100637f80 + (ulong)(uVar1 >> 2 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638180 + (ulong)(uVar1 >> 10 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638380 + (ulong)(uVar1 >> 0x12 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638580 + (ulong)(uVar1 >> 0x1a) * 4) ^
            *(uint *)(&DAT_100638080 + (ulong)((uVar2 & 0xfc) >> 2) * 4) ^
            *(uint *)(&DAT_100638280 + (ulong)((uVar2 & 0xfc00) >> 10) * 4) ^
            *(uint *)(&DAT_100638480 + (ulong)((uVar2 & 0xfc0000) >> 0x12) * 4) ^
            *(uint *)(&DAT_100638680 +
                     (ulong)((uVar2 | (uVar4 ^ param_2[0x17]) << 0x1c) >> 0x1a) * 4) ^ uVar5;
    uVar1 = uVar5 ^ param_2[0x14];
    uVar2 = (uVar5 ^ param_2[0x15]) >> 4;
    uVar4 = *(uint *)(&DAT_100637f80 + (ulong)(uVar1 >> 2 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638180 + (ulong)(uVar1 >> 10 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638380 + (ulong)(uVar1 >> 0x12 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638580 + (ulong)(uVar1 >> 0x1a) * 4) ^
            *(uint *)(&DAT_100638080 + (ulong)((uVar2 & 0xfc) >> 2) * 4) ^
            *(uint *)(&DAT_100638280 + (ulong)((uVar2 & 0xfc00) >> 10) * 4) ^
            *(uint *)(&DAT_100638480 + (ulong)((uVar2 & 0xfc0000) >> 0x12) * 4) ^
            *(uint *)(&DAT_100638680 +
                     (ulong)((uVar2 | (uVar5 ^ param_2[0x15]) << 0x1c) >> 0x1a) * 4) ^ uVar4;
    uVar1 = uVar4 ^ param_2[0x12];
    uVar2 = (uVar4 ^ param_2[0x13]) >> 4;
    uVar5 = *(uint *)(&DAT_100637f80 + (ulong)(uVar1 >> 2 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638180 + (ulong)(uVar1 >> 10 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638380 + (ulong)(uVar1 >> 0x12 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638580 + (ulong)(uVar1 >> 0x1a) * 4) ^
            *(uint *)(&DAT_100638080 + (ulong)((uVar2 & 0xfc) >> 2) * 4) ^
            *(uint *)(&DAT_100638280 + (ulong)((uVar2 & 0xfc00) >> 10) * 4) ^
            *(uint *)(&DAT_100638480 + (ulong)((uVar2 & 0xfc0000) >> 0x12) * 4) ^
            *(uint *)(&DAT_100638680 +
                     (ulong)((uVar2 | (uVar4 ^ param_2[0x13]) << 0x1c) >> 0x1a) * 4) ^ uVar5;
    uVar1 = uVar5 ^ param_2[0x10];
    uVar2 = (uVar5 ^ param_2[0x11]) >> 4;
    uVar4 = *(uint *)(&DAT_100637f80 + (ulong)(uVar1 >> 2 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638180 + (ulong)(uVar1 >> 10 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638380 + (ulong)(uVar1 >> 0x12 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638580 + (ulong)(uVar1 >> 0x1a) * 4) ^
            *(uint *)(&DAT_100638080 + (ulong)((uVar2 & 0xfc) >> 2) * 4) ^
            *(uint *)(&DAT_100638280 + (ulong)((uVar2 & 0xfc00) >> 10) * 4) ^
            *(uint *)(&DAT_100638480 + (ulong)((uVar2 & 0xfc0000) >> 0x12) * 4) ^
            *(uint *)(&DAT_100638680 +
                     (ulong)((uVar2 | (uVar5 ^ param_2[0x11]) << 0x1c) >> 0x1a) * 4) ^ uVar4;
    uVar1 = uVar4 ^ param_2[0xe];
    uVar2 = (uVar4 ^ param_2[0xf]) >> 4;
    uVar5 = *(uint *)(&DAT_100637f80 + (ulong)(uVar1 >> 2 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638180 + (ulong)(uVar1 >> 10 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638380 + (ulong)(uVar1 >> 0x12 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638580 + (ulong)(uVar1 >> 0x1a) * 4) ^
            *(uint *)(&DAT_100638080 + (ulong)((uVar2 & 0xfc) >> 2) * 4) ^
            *(uint *)(&DAT_100638280 + (ulong)((uVar2 & 0xfc00) >> 10) * 4) ^
            *(uint *)(&DAT_100638480 + (ulong)((uVar2 & 0xfc0000) >> 0x12) * 4) ^
            *(uint *)(&DAT_100638680 + (ulong)((uVar2 | (uVar4 ^ param_2[0xf]) << 0x1c) >> 0x1a) * 4
                     ) ^ uVar5;
    uVar1 = uVar5 ^ param_2[0xc];
    uVar2 = (uVar5 ^ param_2[0xd]) >> 4;
    uVar4 = *(uint *)(&DAT_100637f80 + (ulong)(uVar1 >> 2 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638180 + (ulong)(uVar1 >> 10 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638380 + (ulong)(uVar1 >> 0x12 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638580 + (ulong)(uVar1 >> 0x1a) * 4) ^
            *(uint *)(&DAT_100638080 + (ulong)((uVar2 & 0xfc) >> 2) * 4) ^
            *(uint *)(&DAT_100638280 + (ulong)((uVar2 & 0xfc00) >> 10) * 4) ^
            *(uint *)(&DAT_100638480 + (ulong)((uVar2 & 0xfc0000) >> 0x12) * 4) ^
            *(uint *)(&DAT_100638680 + (ulong)((uVar2 | (uVar5 ^ param_2[0xd]) << 0x1c) >> 0x1a) * 4
                     ) ^ uVar4;
    uVar1 = uVar4 ^ param_2[10];
    uVar2 = (uVar4 ^ param_2[0xb]) >> 4;
    uVar5 = *(uint *)(&DAT_100637f80 + (ulong)(uVar1 >> 2 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638180 + (ulong)(uVar1 >> 10 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638380 + (ulong)(uVar1 >> 0x12 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638580 + (ulong)(uVar1 >> 0x1a) * 4) ^
            *(uint *)(&DAT_100638080 + (ulong)((uVar2 & 0xfc) >> 2) * 4) ^
            *(uint *)(&DAT_100638280 + (ulong)((uVar2 & 0xfc00) >> 10) * 4) ^
            *(uint *)(&DAT_100638480 + (ulong)((uVar2 & 0xfc0000) >> 0x12) * 4) ^
            *(uint *)(&DAT_100638680 + (ulong)((uVar2 | (uVar4 ^ param_2[0xb]) << 0x1c) >> 0x1a) * 4
                     ) ^ uVar5;
    uVar1 = uVar5 ^ param_2[8];
    uVar2 = (uVar5 ^ param_2[9]) >> 4;
    uVar4 = *(uint *)(&DAT_100637f80 + (ulong)(uVar1 >> 2 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638180 + (ulong)(uVar1 >> 10 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638380 + (ulong)(uVar1 >> 0x12 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638580 + (ulong)(uVar1 >> 0x1a) * 4) ^
            *(uint *)(&DAT_100638080 + (ulong)((uVar2 & 0xfc) >> 2) * 4) ^
            *(uint *)(&DAT_100638280 + (ulong)((uVar2 & 0xfc00) >> 10) * 4) ^
            *(uint *)(&DAT_100638480 + (ulong)((uVar2 & 0xfc0000) >> 0x12) * 4) ^
            *(uint *)(&DAT_100638680 + (ulong)((uVar2 | (uVar5 ^ param_2[9]) << 0x1c) >> 0x1a) * 4)
            ^ uVar4;
    uVar1 = uVar4 ^ param_2[6];
    uVar2 = (uVar4 ^ param_2[7]) >> 4;
    uVar5 = *(uint *)(&DAT_100637f80 + (ulong)(uVar1 >> 2 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638180 + (ulong)(uVar1 >> 10 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638380 + (ulong)(uVar1 >> 0x12 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638580 + (ulong)(uVar1 >> 0x1a) * 4) ^
            *(uint *)(&DAT_100638080 + (ulong)((uVar2 & 0xfc) >> 2) * 4) ^
            *(uint *)(&DAT_100638280 + (ulong)((uVar2 & 0xfc00) >> 10) * 4) ^
            *(uint *)(&DAT_100638480 + (ulong)((uVar2 & 0xfc0000) >> 0x12) * 4) ^
            *(uint *)(&DAT_100638680 + (ulong)((uVar2 | (uVar4 ^ param_2[7]) << 0x1c) >> 0x1a) * 4)
            ^ uVar5;
    uVar1 = uVar5 ^ param_2[4];
    uVar2 = (uVar5 ^ param_2[5]) >> 4;
    uVar4 = *(uint *)(&DAT_100637f80 + (ulong)(uVar1 >> 2 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638180 + (ulong)(uVar1 >> 10 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638380 + (ulong)(uVar1 >> 0x12 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638580 + (ulong)(uVar1 >> 0x1a) * 4) ^
            *(uint *)(&DAT_100638080 + (ulong)((uVar2 & 0xfc) >> 2) * 4) ^
            *(uint *)(&DAT_100638280 + (ulong)((uVar2 & 0xfc00) >> 10) * 4) ^
            *(uint *)(&DAT_100638480 + (ulong)((uVar2 & 0xfc0000) >> 0x12) * 4) ^
            *(uint *)(&DAT_100638680 + (ulong)((uVar2 | (uVar5 ^ param_2[5]) << 0x1c) >> 0x1a) * 4)
            ^ uVar4;
    uVar1 = uVar4 ^ param_2[2];
    uVar2 = (uVar4 ^ param_2[3]) >> 4;
    uVar5 = *(uint *)(&DAT_100637f80 + (ulong)(uVar1 >> 2 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638180 + (ulong)(uVar1 >> 10 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638380 + (ulong)(uVar1 >> 0x12 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638580 + (ulong)(uVar1 >> 0x1a) * 4) ^
            *(uint *)(&DAT_100638080 + (ulong)((uVar2 & 0xfc) >> 2) * 4) ^
            *(uint *)(&DAT_100638280 + (ulong)((uVar2 & 0xfc00) >> 10) * 4) ^
            *(uint *)(&DAT_100638480 + (ulong)((uVar2 & 0xfc0000) >> 0x12) * 4) ^
            *(uint *)(&DAT_100638680 + (ulong)((uVar2 | (uVar4 ^ param_2[3]) << 0x1c) >> 0x1a) * 4)
            ^ uVar5;
    lVar6 = 4;
    puVar7 = param_2;
  }
  else {
    uVar1 = *param_2 ^ uVar4;
    uVar2 = (param_2[1] ^ uVar4) >> 4;
    uVar5 = *(uint *)(&DAT_100637f80 + (ulong)(uVar1 >> 2 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638180 + (ulong)(uVar1 >> 10 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638380 + (ulong)(uVar1 >> 0x12 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638580 + (ulong)(uVar1 >> 0x1a) * 4) ^
            *(uint *)(&DAT_100638080 + (ulong)((uVar2 & 0xfc) >> 2) * 4) ^
            *(uint *)(&DAT_100638280 + (ulong)((uVar2 & 0xfc00) >> 10) * 4) ^
            *(uint *)(&DAT_100638480 + (ulong)((uVar2 & 0xfc0000) >> 0x12) * 4) ^
            *(uint *)(&DAT_100638680 + (ulong)((uVar2 | (param_2[1] ^ uVar4) << 0x1c) >> 0x1a) * 4)
            ^ uVar5;
    uVar1 = uVar5 ^ param_2[2];
    uVar2 = (uVar5 ^ param_2[3]) >> 4;
    uVar4 = *(uint *)(&DAT_100637f80 + (ulong)(uVar1 >> 2 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638180 + (ulong)(uVar1 >> 10 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638380 + (ulong)(uVar1 >> 0x12 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638580 + (ulong)(uVar1 >> 0x1a) * 4) ^
            *(uint *)(&DAT_100638080 + (ulong)((uVar2 & 0xfc) >> 2) * 4) ^
            *(uint *)(&DAT_100638280 + (ulong)((uVar2 & 0xfc00) >> 10) * 4) ^
            *(uint *)(&DAT_100638480 + (ulong)((uVar2 & 0xfc0000) >> 0x12) * 4) ^
            *(uint *)(&DAT_100638680 + (ulong)((uVar2 | (uVar5 ^ param_2[3]) << 0x1c) >> 0x1a) * 4)
            ^ uVar4;
    uVar1 = uVar4 ^ param_2[4];
    uVar2 = (uVar4 ^ param_2[5]) >> 4;
    uVar5 = *(uint *)(&DAT_100637f80 + (ulong)(uVar1 >> 2 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638180 + (ulong)(uVar1 >> 10 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638380 + (ulong)(uVar1 >> 0x12 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638580 + (ulong)(uVar1 >> 0x1a) * 4) ^
            *(uint *)(&DAT_100638080 + (ulong)((uVar2 & 0xfc) >> 2) * 4) ^
            *(uint *)(&DAT_100638280 + (ulong)((uVar2 & 0xfc00) >> 10) * 4) ^
            *(uint *)(&DAT_100638480 + (ulong)((uVar2 & 0xfc0000) >> 0x12) * 4) ^
            *(uint *)(&DAT_100638680 + (ulong)((uVar2 | (uVar4 ^ param_2[5]) << 0x1c) >> 0x1a) * 4)
            ^ uVar5;
    uVar1 = uVar5 ^ param_2[6];
    uVar2 = (uVar5 ^ param_2[7]) >> 4;
    uVar4 = *(uint *)(&DAT_100637f80 + (ulong)(uVar1 >> 2 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638180 + (ulong)(uVar1 >> 10 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638380 + (ulong)(uVar1 >> 0x12 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638580 + (ulong)(uVar1 >> 0x1a) * 4) ^
            *(uint *)(&DAT_100638080 + (ulong)((uVar2 & 0xfc) >> 2) * 4) ^
            *(uint *)(&DAT_100638280 + (ulong)((uVar2 & 0xfc00) >> 10) * 4) ^
            *(uint *)(&DAT_100638480 + (ulong)((uVar2 & 0xfc0000) >> 0x12) * 4) ^
            *(uint *)(&DAT_100638680 + (ulong)((uVar2 | (uVar5 ^ param_2[7]) << 0x1c) >> 0x1a) * 4)
            ^ uVar4;
    uVar1 = uVar4 ^ param_2[8];
    uVar2 = (uVar4 ^ param_2[9]) >> 4;
    uVar5 = *(uint *)(&DAT_100637f80 + (ulong)(uVar1 >> 2 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638180 + (ulong)(uVar1 >> 10 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638380 + (ulong)(uVar1 >> 0x12 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638580 + (ulong)(uVar1 >> 0x1a) * 4) ^
            *(uint *)(&DAT_100638080 + (ulong)((uVar2 & 0xfc) >> 2) * 4) ^
            *(uint *)(&DAT_100638280 + (ulong)((uVar2 & 0xfc00) >> 10) * 4) ^
            *(uint *)(&DAT_100638480 + (ulong)((uVar2 & 0xfc0000) >> 0x12) * 4) ^
            *(uint *)(&DAT_100638680 + (ulong)((uVar2 | (uVar4 ^ param_2[9]) << 0x1c) >> 0x1a) * 4)
            ^ uVar5;
    uVar1 = uVar5 ^ param_2[10];
    uVar2 = (uVar5 ^ param_2[0xb]) >> 4;
    uVar4 = *(uint *)(&DAT_100637f80 + (ulong)(uVar1 >> 2 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638180 + (ulong)(uVar1 >> 10 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638380 + (ulong)(uVar1 >> 0x12 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638580 + (ulong)(uVar1 >> 0x1a) * 4) ^
            *(uint *)(&DAT_100638080 + (ulong)((uVar2 & 0xfc) >> 2) * 4) ^
            *(uint *)(&DAT_100638280 + (ulong)((uVar2 & 0xfc00) >> 10) * 4) ^
            *(uint *)(&DAT_100638480 + (ulong)((uVar2 & 0xfc0000) >> 0x12) * 4) ^
            *(uint *)(&DAT_100638680 + (ulong)((uVar2 | (uVar5 ^ param_2[0xb]) << 0x1c) >> 0x1a) * 4
                     ) ^ uVar4;
    uVar1 = uVar4 ^ param_2[0xc];
    uVar2 = (uVar4 ^ param_2[0xd]) >> 4;
    uVar5 = *(uint *)(&DAT_100637f80 + (ulong)(uVar1 >> 2 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638180 + (ulong)(uVar1 >> 10 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638380 + (ulong)(uVar1 >> 0x12 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638580 + (ulong)(uVar1 >> 0x1a) * 4) ^
            *(uint *)(&DAT_100638080 + (ulong)((uVar2 & 0xfc) >> 2) * 4) ^
            *(uint *)(&DAT_100638280 + (ulong)((uVar2 & 0xfc00) >> 10) * 4) ^
            *(uint *)(&DAT_100638480 + (ulong)((uVar2 & 0xfc0000) >> 0x12) * 4) ^
            *(uint *)(&DAT_100638680 + (ulong)((uVar2 | (uVar4 ^ param_2[0xd]) << 0x1c) >> 0x1a) * 4
                     ) ^ uVar5;
    uVar1 = uVar5 ^ param_2[0xe];
    uVar2 = (uVar5 ^ param_2[0xf]) >> 4;
    uVar4 = *(uint *)(&DAT_100637f80 + (ulong)(uVar1 >> 2 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638180 + (ulong)(uVar1 >> 10 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638380 + (ulong)(uVar1 >> 0x12 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638580 + (ulong)(uVar1 >> 0x1a) * 4) ^
            *(uint *)(&DAT_100638080 + (ulong)((uVar2 & 0xfc) >> 2) * 4) ^
            *(uint *)(&DAT_100638280 + (ulong)((uVar2 & 0xfc00) >> 10) * 4) ^
            *(uint *)(&DAT_100638480 + (ulong)((uVar2 & 0xfc0000) >> 0x12) * 4) ^
            *(uint *)(&DAT_100638680 + (ulong)((uVar2 | (uVar5 ^ param_2[0xf]) << 0x1c) >> 0x1a) * 4
                     ) ^ uVar4;
    uVar1 = uVar4 ^ param_2[0x10];
    uVar2 = (uVar4 ^ param_2[0x11]) >> 4;
    uVar5 = *(uint *)(&DAT_100637f80 + (ulong)(uVar1 >> 2 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638180 + (ulong)(uVar1 >> 10 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638380 + (ulong)(uVar1 >> 0x12 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638580 + (ulong)(uVar1 >> 0x1a) * 4) ^
            *(uint *)(&DAT_100638080 + (ulong)((uVar2 & 0xfc) >> 2) * 4) ^
            *(uint *)(&DAT_100638280 + (ulong)((uVar2 & 0xfc00) >> 10) * 4) ^
            *(uint *)(&DAT_100638480 + (ulong)((uVar2 & 0xfc0000) >> 0x12) * 4) ^
            *(uint *)(&DAT_100638680 +
                     (ulong)((uVar2 | (uVar4 ^ param_2[0x11]) << 0x1c) >> 0x1a) * 4) ^ uVar5;
    uVar1 = uVar5 ^ param_2[0x12];
    uVar2 = (uVar5 ^ param_2[0x13]) >> 4;
    uVar4 = *(uint *)(&DAT_100637f80 + (ulong)(uVar1 >> 2 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638180 + (ulong)(uVar1 >> 10 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638380 + (ulong)(uVar1 >> 0x12 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638580 + (ulong)(uVar1 >> 0x1a) * 4) ^
            *(uint *)(&DAT_100638080 + (ulong)((uVar2 & 0xfc) >> 2) * 4) ^
            *(uint *)(&DAT_100638280 + (ulong)((uVar2 & 0xfc00) >> 10) * 4) ^
            *(uint *)(&DAT_100638480 + (ulong)((uVar2 & 0xfc0000) >> 0x12) * 4) ^
            *(uint *)(&DAT_100638680 +
                     (ulong)((uVar2 | (uVar5 ^ param_2[0x13]) << 0x1c) >> 0x1a) * 4) ^ uVar4;
    uVar1 = uVar4 ^ param_2[0x14];
    uVar2 = (uVar4 ^ param_2[0x15]) >> 4;
    uVar5 = *(uint *)(&DAT_100637f80 + (ulong)(uVar1 >> 2 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638180 + (ulong)(uVar1 >> 10 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638380 + (ulong)(uVar1 >> 0x12 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638580 + (ulong)(uVar1 >> 0x1a) * 4) ^
            *(uint *)(&DAT_100638080 + (ulong)((uVar2 & 0xfc) >> 2) * 4) ^
            *(uint *)(&DAT_100638280 + (ulong)((uVar2 & 0xfc00) >> 10) * 4) ^
            *(uint *)(&DAT_100638480 + (ulong)((uVar2 & 0xfc0000) >> 0x12) * 4) ^
            *(uint *)(&DAT_100638680 +
                     (ulong)((uVar2 | (uVar4 ^ param_2[0x15]) << 0x1c) >> 0x1a) * 4) ^ uVar5;
    uVar1 = uVar5 ^ param_2[0x16];
    uVar2 = (uVar5 ^ param_2[0x17]) >> 4;
    uVar4 = *(uint *)(&DAT_100637f80 + (ulong)(uVar1 >> 2 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638180 + (ulong)(uVar1 >> 10 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638380 + (ulong)(uVar1 >> 0x12 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638580 + (ulong)(uVar1 >> 0x1a) * 4) ^
            *(uint *)(&DAT_100638080 + (ulong)((uVar2 & 0xfc) >> 2) * 4) ^
            *(uint *)(&DAT_100638280 + (ulong)((uVar2 & 0xfc00) >> 10) * 4) ^
            *(uint *)(&DAT_100638480 + (ulong)((uVar2 & 0xfc0000) >> 0x12) * 4) ^
            *(uint *)(&DAT_100638680 +
                     (ulong)((uVar2 | (uVar5 ^ param_2[0x17]) << 0x1c) >> 0x1a) * 4) ^ uVar4;
    uVar1 = uVar4 ^ param_2[0x18];
    uVar2 = (uVar4 ^ param_2[0x19]) >> 4;
    uVar5 = *(uint *)(&DAT_100637f80 + (ulong)(uVar1 >> 2 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638180 + (ulong)(uVar1 >> 10 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638380 + (ulong)(uVar1 >> 0x12 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638580 + (ulong)(uVar1 >> 0x1a) * 4) ^
            *(uint *)(&DAT_100638080 + (ulong)((uVar2 & 0xfc) >> 2) * 4) ^
            *(uint *)(&DAT_100638280 + (ulong)((uVar2 & 0xfc00) >> 10) * 4) ^
            *(uint *)(&DAT_100638480 + (ulong)((uVar2 & 0xfc0000) >> 0x12) * 4) ^
            *(uint *)(&DAT_100638680 +
                     (ulong)((uVar2 | (uVar4 ^ param_2[0x19]) << 0x1c) >> 0x1a) * 4) ^ uVar5;
    uVar1 = uVar5 ^ param_2[0x1a];
    uVar2 = (uVar5 ^ param_2[0x1b]) >> 4;
    uVar4 = *(uint *)(&DAT_100637f80 + (ulong)(uVar1 >> 2 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638180 + (ulong)(uVar1 >> 10 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638380 + (ulong)(uVar1 >> 0x12 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638580 + (ulong)(uVar1 >> 0x1a) * 4) ^
            *(uint *)(&DAT_100638080 + (ulong)((uVar2 & 0xfc) >> 2) * 4) ^
            *(uint *)(&DAT_100638280 + (ulong)((uVar2 & 0xfc00) >> 10) * 4) ^
            *(uint *)(&DAT_100638480 + (ulong)((uVar2 & 0xfc0000) >> 0x12) * 4) ^
            *(uint *)(&DAT_100638680 +
                     (ulong)((uVar2 | (uVar5 ^ param_2[0x1b]) << 0x1c) >> 0x1a) * 4) ^ uVar4;
    uVar1 = uVar4 ^ param_2[0x1c];
    uVar2 = (uVar4 ^ param_2[0x1d]) >> 4;
    uVar5 = *(uint *)(&DAT_100637f80 + (ulong)(uVar1 >> 2 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638180 + (ulong)(uVar1 >> 10 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638380 + (ulong)(uVar1 >> 0x12 & 0x3f) * 4) ^
            *(uint *)(&DAT_100638580 + (ulong)(uVar1 >> 0x1a) * 4) ^
            *(uint *)(&DAT_100638080 + (ulong)((uVar2 & 0xfc) >> 2) * 4) ^
            *(uint *)(&DAT_100638280 + (ulong)((uVar2 & 0xfc00) >> 10) * 4) ^
            *(uint *)(&DAT_100638480 + (ulong)((uVar2 & 0xfc0000) >> 0x12) * 4) ^
            *(uint *)(&DAT_100638680 +
                     (ulong)((uVar2 | (uVar4 ^ param_2[0x1d]) << 0x1c) >> 0x1a) * 4) ^ uVar5;
    lVar6 = 0x7c;
    puVar7 = param_2 + 0x1e;
  }
  uVar1 = uVar5 ^ *puVar7;
  uVar2 = uVar5 ^ *(uint *)((long)param_2 + lVar6);
  uVar3 = uVar2 >> 4;
  uVar1 = *(uint *)(&DAT_100637f80 + (ulong)(uVar1 >> 2 & 0x3f) * 4) ^
          *(uint *)(&DAT_100638180 + (ulong)(uVar1 >> 10 & 0x3f) * 4) ^
          *(uint *)(&DAT_100638380 + (ulong)(uVar1 >> 0x12 & 0x3f) * 4) ^
          *(uint *)(&DAT_100638580 + (ulong)(uVar1 >> 0x1a) * 4) ^
          *(uint *)(&DAT_100638080 + (ulong)((uVar3 & 0xfc) >> 2) * 4) ^
          *(uint *)(&DAT_100638280 + (ulong)((uVar3 & 0xfc00) >> 10) * 4) ^
          *(uint *)(&DAT_100638480 + (ulong)((uVar3 & 0xfc0000) >> 0x12) * 4) ^
          *(uint *)(&DAT_100638680 + (ulong)((uVar3 | uVar2 << 0x1c) >> 0x1a) * 4) ^ uVar4;
  uVar4 = ((uVar1 >> 3 | uVar1 << 0x1d) >> 1 ^ (uVar5 >> 3 | uVar5 << 0x1d)) & 0x55555555;
  uVar2 = uVar4 ^ (uVar5 >> 3 | uVar5 << 0x1d);
  uVar5 = uVar4 << 1 ^ (uVar1 >> 3 | uVar1 << 0x1d);
  uVar4 = (uVar5 ^ uVar2 >> 8) & 0xff00ff;
  uVar5 = uVar4 ^ uVar5;
  uVar2 = uVar2 ^ uVar4 << 8;
  uVar4 = (uVar2 ^ uVar5 >> 2) & 0x33333333;
  uVar2 = uVar4 ^ uVar2;
  uVar5 = uVar5 ^ uVar4 << 2;
  uVar4 = uVar5 & 0xffff ^ uVar2 >> 0x10;
  uVar5 = uVar4 ^ uVar5;
  uVar2 = uVar2 ^ uVar4 << 0x10;
  uVar4 = (uVar2 ^ uVar5 >> 4) & 0xf0f0f0f;
  *param_1 = uVar4 ^ uVar2;
  param_1[1] = uVar5 ^ uVar4 << 4;
  return;
}

