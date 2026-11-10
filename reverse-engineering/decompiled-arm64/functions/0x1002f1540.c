// rea decompile_all
// name: FUN_1002f1540
// address: 0x1002f1540
// body: available
// range: 0x1002f1540-0x1002f161f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002f161c to 0x10032ef98 FUN_10032ef98 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002f1540(undefined8 param_1,long param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  uVar2 = *(uint *)(param_2 + 0x5c);
  uVar4 = (ulong)uVar2;
  if (0x3f < uVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_10032ef98();
  }
  puVar1 = (undefined8 *)(param_2 + 0x1c);
  uVar5 = *(undefined8 *)(param_2 + 0x14);
  *(undefined1 *)((long)puVar1 + uVar4) = 0x80;
  lVar3 = uVar4 + 1;
  if (uVar2 < 0x38) {
    if (lVar3 == 0x38) goto LAB_1002f15cc;
  }
  else {
    if (uVar2 != 0x3f) {
      _bzero((void *)((long)puVar1 + lVar3),0x3f - uVar4);
    }
    FUN_1002f3140(param_2,puVar1,1);
    lVar3 = 0;
  }
  _bzero((void *)((long)puVar1 + lVar3),0x38 - lVar3);
LAB_1002f15cc:
  uVar5 = NEON_rev32(uVar5,1);
  uVar5 = NEON_rev64(uVar5,4);
  *(undefined8 *)(param_2 + 0x54) = uVar5;
  FUN_1002f3140(param_2,puVar1,1);
  *(undefined4 *)(param_2 + 0x5c) = 0;
  *(undefined8 *)(param_2 + 0x24) = 0;
  *puVar1 = 0;
  *(undefined8 *)(param_2 + 0x34) = 0;
  *(undefined8 *)(param_2 + 0x2c) = 0;
  *(undefined8 *)(param_2 + 0x44) = 0;
  *(undefined8 *)(param_2 + 0x3c) = 0;
  *(undefined8 *)(param_2 + 0x54) = 0;
  *(undefined8 *)(param_2 + 0x4c) = 0;
  FUN_1002f1628(param_1,param_2);
  return 1;
}

