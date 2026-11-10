// rea decompile_all
// name: FUN_1002a39a4
// address: 0x1002a39a4
// body: available
// range: 0x1002a39a4-0x1002a39ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002a39a4(long *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  
  if ((ulong)param_1[1] < 8) {
    return 0;
  }
  lVar3 = 0;
  uVar2 = 0;
  lVar4 = *param_1;
  *param_1 = lVar4 + 8;
  param_1[1] = param_1[1] - 8;
  do {
    uVar5 = (ulong)*(byte *)(lVar4 + lVar3);
    uVar1 = uVar2 << 8;
    uVar2 = uVar5 | uVar1;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 8);
  uVar2 = (uVar1 & 0xff00ff00ff00ff00) >> 8 | (uVar5 | uVar1 & 0xff00ff00ff00ff) << 8;
  uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
  *param_2 = uVar2 >> 0x20 | uVar2 << 0x20;
  return 1;
}

