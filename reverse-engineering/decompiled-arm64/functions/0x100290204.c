// rea decompile_all
// name: FUN_100290204
// address: 0x100290204
// body: available
// range: 0x100290204-0x10029033f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10029033c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100290204(undefined8 param_1)

{
  undefined8 uVar1;
  long lVar2;
  CryptoKitError CVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  long *plVar7;
  undefined7 extraout_var;
  undefined4 *puVar9;
  undefined1 auVar11 [16];
  undefined8 local_70;
  long local_68;
  undefined8 uStack_60;
  undefined *local_50;
  undefined *local_48;
  long local_40;
  long local_38;
  undefined4 *puVar8;
  undefined4 *puVar10;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_40 = 0;
  local_70 = 0;
  FUN_10029f510(param_1,&local_40,&local_70);
  lVar2 = local_40;
  uVar1 = local_70;
  if ((int)param_1 == 1) {
    puVar5 = &DAT_100771a88;
    FUN_1001be828();
    puVar6 = puVar5;
    local_50 = puVar5;
    FUN_100290340();
    local_68 = lVar2;
    uStack_60 = uVar1;
    plVar7 = &local_68;
    local_48 = puVar6;
    FUN_10003655c(plVar7,puVar5);
    puVar8 = (undefined4 *)*plVar7;
    puVar9 = (undefined4 *)0x0;
    if (puVar8 != (undefined4 *)0x0) {
      puVar9 = (undefined4 *)(plVar7[1] + (long)puVar8);
    }
    FUN_100243398(puVar8,puVar9);
    FUN_100009f08(&local_68);
  }
  else {
    CVar3 = CryptoKit::CryptoKitError::typeMetadataAccessor();
    puVar8 = (undefined4 *)CONCAT71(extraout_var,CVar3.value);
    puVar9 = puVar8;
    FUN_10027ba1c();
    puVar10 = puVar8;
    _swift_allocError(puVar8,puVar9,0,0);
    uVar4 = SUB84(puVar10,0);
    FUN_1002ba554();
    *puVar9 = uVar4;
    (**(code **)(*(long *)(puVar8 + -2) + 0x68))
              (puVar9,*(undefined4 *)
                       PTR___enum_case_for_CryptoKit_CryptoKitError_underlyingCoreCryptoError_CryptoKit_CryptoKitError_Type___>__Swift_Int32___>_CryptoKit_CryptoKitError_1006feb08
               ,puVar8);
    _swift_willThrow();
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_38) {
    auVar11._8_8_ = puVar9;
    auVar11._0_8_ = puVar8;
    return auVar11;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

