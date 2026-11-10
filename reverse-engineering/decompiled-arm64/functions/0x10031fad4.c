// rea decompile_all
// name: FUN_10031fad4
// address: 0x10031fad4
// body: available
// range: 0x10031fad4-0x10031fb57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_10031fad4(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  size_t sVar3;
  size_t sVar4;
  byte *pbVar5;
  
  bVar1 = *param_1;
  while( true ) {
    if (bVar1 == 0) {
      return (byte *)0x0;
    }
    uVar2 = (uint)bVar1;
    FUN_1002fc7ec();
    if (uVar2 == 0) break;
    param_1 = param_1 + 1;
    bVar1 = *param_1;
  }
  if (*param_1 == 0) {
    return (byte *)0x0;
  }
  sVar3 = _strlen((char *)param_1);
  do {
    sVar4 = sVar3;
    if (sVar4 - 1 == 0) goto LAB_10031fb38;
    uVar2 = (uint)param_1[sVar4 - 1];
    FUN_1002fc7ec();
    sVar3 = sVar4 - 1;
  } while (uVar2 != 0);
  param_1[sVar4] = 0;
LAB_10031fb38:
  pbVar5 = (byte *)0x0;
  if (*param_1 != 0) {
    pbVar5 = param_1;
  }
  return pbVar5;
}

