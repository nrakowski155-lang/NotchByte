// rea decompile_all
// name: FUN_1002a4794
// address: 0x1002a4794
// body: available
// range: 0x1002a4794-0x1002a47f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002a4794(long *param_1,ulong *param_2)

{
  byte bVar1;
  long lVar2;
  ulong uVar3;
  byte *pbVar4;
  
  uVar3 = 0;
  lVar2 = param_1[1];
  while( true ) {
    lVar2 = lVar2 + -1;
    if (lVar2 == -1) {
      return 0;
    }
    pbVar4 = (byte *)*param_1;
    *param_1 = (long)(pbVar4 + 1);
    param_1[1] = lVar2;
    if (uVar3 >> 0x39 != 0) break;
    bVar1 = *pbVar4;
    if ((uVar3 == 0) && (bVar1 == 0x80)) {
      return 0;
    }
    uVar3 = (ulong)bVar1 & 0x7f | uVar3 << 7;
    if (-1 < (char)bVar1) {
      *param_2 = uVar3;
      return 1;
    }
  }
  return 0;
}

