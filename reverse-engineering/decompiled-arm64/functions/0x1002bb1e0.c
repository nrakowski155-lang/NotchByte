// rea decompile_all
// name: FUN_1002bb1e0
// address: 0x1002bb1e0
// body: available
// range: 0x1002bb1e0-0x1002bb2df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002bb2dc to 0x10032cd20 FUN_10032cd20 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1002bb1e0(long param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *puVar4;
  void *pvVar5;
  int iVar6;
  ulong uVar7;
  
  FUN_1002ba82c();
  if (param_1 != 0) {
    uVar2 = *(uint *)(param_1 + 0x180);
    uVar3 = *(uint *)(param_1 + 0x184);
    if (uVar2 != uVar3) {
      puVar4 = _malloc(0x10);
      if (puVar4 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      uVar1 = uVar2 + 0x10;
      if (uVar3 <= uVar2) {
        uVar1 = uVar2;
      }
      uVar7 = (ulong)(uVar1 - uVar3);
      if (0xf < uVar1 - uVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_10032cd20();
      }
      pvVar5 = _malloc(uVar7 * 0x18);
      *puVar4 = pvVar5;
      if (pvVar5 != (void *)0x0) {
        if (uVar1 == uVar3) {
          puVar4[1] = uVar7;
          return puVar4;
        }
        _bzero(pvVar5,uVar7 * 0x18);
        puVar4[1] = uVar7;
        if (uVar7 < 2) {
          uVar7 = 1;
        }
        iVar6 = 1;
        do {
          FUN_1002bb2e0(pvVar5,param_1 + ((ulong)(uint)(iVar6 + *(int *)(param_1 + 0x184)) & 0xf) *
                                         0x18);
          pvVar5 = (void *)((long)pvVar5 + 0x18);
          iVar6 = iVar6 + 1;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
        return puVar4;
      }
      _free(puVar4);
    }
  }
  return (undefined8 *)0x0;
}

