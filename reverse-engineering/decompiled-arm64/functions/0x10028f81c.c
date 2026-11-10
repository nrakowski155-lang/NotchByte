// rea decompile_all
// name: FUN_10028f81c
// address: 0x10028f81c
// body: available
// range: 0x10028f81c-0x10028fa47 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10028fa40 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

NSDictionary * FUN_10028f81c(undefined8 param_1)

{
  long lVar1;
  code *pcVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  NSDictionary *pNVar7;
  long *plVar8;
  undefined8 uVar9;
  long local_110 [20];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  puVar3 = &DAT_1007718b0;
  FUN_1001be828();
  _swift_initStackObject();
  *(undefined8 *)(puVar3 + 0x18) = 6;
  *(undefined8 *)(puVar3 + 0x10) = 3;
  *(undefined8 *)(puVar3 + 0x20) = *(undefined8 *)PTR__kSecAttrKeyType_1006ff1d8;
  uVar9 = *(undefined8 *)PTR__kSecAttrKeyTypeRSA_1006ff1e0;
  uVar4 = 0;
  FUN_10027a3d4();
  *(undefined8 *)(puVar3 + 0x28) = uVar9;
  puVar6 = PTR__kSecAttrKeyClassPrivate_1006ff1c0;
  uVar9 = *(undefined8 *)PTR__kSecAttrKeyClass_1006ff1b8;
  *(undefined8 *)(puVar3 + 0x40) = uVar4;
  *(undefined8 *)(puVar3 + 0x48) = uVar9;
  *(undefined8 *)(puVar3 + 0x50) = *(undefined8 *)puVar6;
  uVar9 = *(undefined8 *)PTR__kSecAttrKeySizeInBits_1006ff1d0;
  *(undefined8 *)(puVar3 + 0x68) = uVar4;
  *(undefined8 *)(puVar3 + 0x70) = uVar9;
  *(undefined **)(puVar3 + 0x90) = PTR___type_metadata_for_Swift_Int_100701880;
  *(undefined8 *)(puVar3 + 0x78) = param_1;
  puVar5 = puVar3;
  FUN_10028e93c(puVar3);
  _swift_setDeallocating(puVar3);
  puVar6 = &DAT_1007718b8;
  FUN_1001be828(&DAT_1007718b8);
  _swift_arrayDestroy(puVar3 + 0x20,3,puVar6);
  local_110[0] = 0;
  FUN_100002a04(&DAT_1007714d0,FUN_10027a3d4,&TargetProtocolConformanceDescriptor_10062ece0);
  pNVar7 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(puVar5);
  _SecKeyCreateRandomKey(pNVar7,local_110);
  lVar1 = local_110[0];
  if (pNVar7 == (NSDictionary *)0x0) {
    if (local_110[0] == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10028fa48);
      (*pcVar2)();
    }
    uVar4 = 0;
    FUN_10027a3e8(0);
    plVar8 = (long *)&DAT_1007718a8;
    FUN_100002a04(&DAT_1007718a8,FUN_10027a3e8,
                  PTR_Foundation____C__CFErrorRef_>Swift__Error_1006fdd98);
    _swift_allocError(uVar4,plVar8,0,0);
    *plVar8 = lVar1;
    _swift_willThrow();
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return pNVar7;
}

