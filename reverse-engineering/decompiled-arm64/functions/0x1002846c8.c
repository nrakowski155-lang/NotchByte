// rea decompile_all
// name: FUN_1002846c8
// address: 0x1002846c8
// body: available
// range: 0x1002846c8-0x100284827 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002847a8 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


String FUN_1002846c8(long param_1)

{
  char *pcVar1;
  code *pcVar2;
  CryptoKitError CVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined7 extraout_var;
  undefined4 *puVar9;
  char **ppcVar11;
  String SVar12;
  tuple2_conflict1 tVar13;
  char *local_48;
  UnsafeBufferPointer<__int8> UStack_40;
  long local_38;
  undefined4 *puVar8;
  undefined4 *puVar10;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar5 = param_1;
  FUN_10029f504();
  FUN_10029e788();
  if (lVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1002847a8);
    (*pcVar2)();
  }
  uVar6 = *(undefined8 *)(param_1 + 0x10);
  FUN_1002bb9a4(uVar6);
  lVar7 = lVar5;
  FUN_1002fdc74(lVar5,uVar6,0,0,0,0,0);
  if ((int)lVar7 != 1) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1002847a4);
    (*pcVar2)();
  }
  local_48 = (char *)0x0;
  UStack_40.unknown = (undefined *)0x0;
  ppcVar11 = &local_48;
  lVar7 = lVar5;
  FUN_10029f510(lVar5,&UStack_40);
  if ((int)lVar7 != 1) {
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
    _swift_unexpectedError(puVar10,"_CryptoExtras/RSA_boring.swift",0x1e,1,0x270);
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100284828);
    (*pcVar2)();
  }
  pcVar1 = (char *)0x0;
  if (UStack_40.unknown != (undefined *)0x0) {
    pcVar1 = local_48;
  }
  SVar12.bridgeObject = ppcVar11;
  SVar12.str = pcVar1;
  tVar13 = Swift::String::_fromUTF8Repairing(UStack_40,SVar12);
  FUN_10029e7f0(lVar5,tVar13.result.bridgeObject,tVar13._16_8_);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_38) {
    return tVar13.result;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

