// rea decompile_all
// name: FUN_1002e72e8
// address: 0x1002e72e8
// body: available
// range: 0x1002e72e8-0x1002e73d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_1002e72e8(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  uVar2 = param_2[0x16];
  uVar4 = (ulong)uVar2;
  if (0x3f < uVar2) {
    FUN_10032e7f0();
    FUN_1002e73dc();
    return param_1;
  }
  puVar1 = (undefined8 *)(param_2 + 6);
  uVar5 = *(undefined8 *)(param_2 + 4);
  *(undefined1 *)((long)puVar1 + uVar4) = 0x80;
  lVar3 = uVar4 + 1;
  if (uVar2 < 0x38) {
    if (lVar3 == 0x38) goto LAB_1002e7374;
  }
  else {
    if (uVar2 != 0x3f) {
      _bzero((void *)((long)puVar1 + lVar3),0x3f - uVar4);
    }
    FUN_1002e73dc(param_2,puVar1,1);
    lVar3 = 0;
  }
  _bzero((void *)((long)puVar1 + lVar3),0x38 - lVar3);
LAB_1002e7374:
  *(undefined8 *)(param_2 + 0x14) = uVar5;
  FUN_1002e73dc(param_2,puVar1,1);
  param_2[0x16] = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *puVar1 = 0;
  *(undefined8 *)(param_2 + 0xc) = 0;
  *(undefined8 *)(param_2 + 10) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0xe) = 0;
  *(undefined8 *)(param_2 + 0x14) = 0;
  *(undefined8 *)(param_2 + 0x12) = 0;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  return (undefined4 *)0x1;
}

