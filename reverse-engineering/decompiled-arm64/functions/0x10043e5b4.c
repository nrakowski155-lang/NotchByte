// rea decompile_all
// name: FUN_10043e5b4
// address: 0x10043e5b4
// body: available
// range: 0x10043e5b4-0x10043e643 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_10043e5b4(ulong param_1,code *param_2)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  
  if ((param_1 & 0xffff) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (ulong)(0x17U - (int)LZCOUNT((uint)param_1 << 0x10) >> 3 & 0x1fff);
    uVar2 = uVar3;
    (*param_2)(uVar3,param_1);
    uVar1 = (uint)uVar2 & 0xff;
    if (uVar1 == 0xff || (uVar2 & 0xff) == 0) {
      uVar3 = 1;
      if ((char)((byte)uVar2 ^ (byte)param_1) < '\0' || uVar1 != ((uint)param_1 >> 8 & 0xff)) {
        uVar3 = 2;
      }
      if ((param_1 & 0xff00) == 0) {
        uVar3 = 1;
      }
    }
  }
  return uVar3;
}

