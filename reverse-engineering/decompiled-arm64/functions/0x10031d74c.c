// rea decompile_all
// name: FUN_10031d74c
// address: 0x10031d74c
// body: available
// range: 0x10031d74c-0x10031d7db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_10031d74c(long *param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  
  if (param_1[1] != param_2[1]) {
    return false;
  }
  if (param_1[1] == 0) {
    return true;
  }
  uVar3 = 0;
  lVar4 = *param_1;
  lVar5 = *param_2;
  do {
    uVar1 = (uint)*(byte *)(lVar4 + uVar3);
    FUN_1002fc7d8();
    uVar2 = (uint)*(byte *)(lVar5 + uVar3);
    FUN_1002fc7d8();
    if (uVar1 != uVar2) break;
    uVar3 = uVar3 + 1;
  } while (uVar3 < (ulong)param_1[1]);
  return uVar1 == uVar2;
}

