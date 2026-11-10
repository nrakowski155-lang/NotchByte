// rea decompile_all
// name: FUN_10054c4ec
// address: 0x10054c4ec
// body: available
// range: 0x10054c4ec-0x10054c81f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10054c81c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_10054c4ec(Data param_1)

{
  Encoding EVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined *puVar4;
  NSDictionary *pNVar5;
  NSData *pNVar6;
  Encoding EVar7;
  __uint64 _Var8;
  NSDictionary *pNVar9;
  ID IVar10;
  long extraout_x8;
  undefined8 uVar11;
  ID unaff_x20;
  long lVar12;
  undefined1 auStack_140 [8];
  undefined8 local_110;
  NSDictionary *apNStack_108 [19];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  EVar1 = Encoding::_typeMetadataAccessor();
  lVar12 = *(long *)(EVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  puVar2 = &DAT_100780c00;
  FUN_1001be828();
  _swift_initStackObject();
  *(undefined8 *)(puVar2 + 0x18) = 2;
  *(undefined8 *)(puVar2 + 0x10) = 1;
  *(undefined8 *)(puVar2 + 0x20) = *(undefined8 *)PTR__NSDocumentTypeDocumentAttribute_1006fdf88;
  uVar11 = *(undefined8 *)PTR__NSRTFTextDocumentType_1006fe020;
  uVar3 = 0;
  FUN_100527f6c();
  *(undefined8 *)(puVar2 + 0x40) = uVar3;
  *(undefined8 *)(puVar2 + 0x28) = uVar11;
  puVar4 = puVar2;
  FUN_10053d79c(puVar2);
  _swift_setDeallocating(puVar2);
  FUN_10024dacc(puVar2 + 0x20,&DAT_1007805e0);
  FUN_100527f80(0);
  FUN_100002a04(&DAT_10077fde8,FUN_100527f80,&TargetProtocolConformanceDescriptor_10067d08c);
  pNVar5 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(puVar4);
  _swift_getObjCClassFromMetadata();
  _objc_allocWithZone();
  pNVar6 = Foundation::Data::_bridgeToObjectiveC(param_1);
  puVar2 = &DAT_100780c08;
  FUN_1001be828();
  _swift_initStackObject();
  *(undefined8 *)(puVar2 + 0x18) = 2;
  *(undefined8 *)(puVar2 + 0x10) = 1;
                    /* WARNING: Load size is inaccurate */
  EVar7.unknown = *PTR__NSCharacterEncodingDocumentOption_1006fdf78;
  *(undefined **)(puVar2 + 0x20) = EVar7.unknown;
  EVar7 = Encoding::_get_utf8(EVar7);
  _Var8 = Encoding::_get_rawValue(EVar7);
  (**(code **)(lVar12 + 8))(auStack_140 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),EVar1.unknown);
  *(undefined **)(puVar2 + 0x40) = PTR___type_metadata_for_Swift_UInt_100701bd8;
  *(__uint64 *)(puVar2 + 0x28) = _Var8;
  puVar4 = puVar2;
  FUN_10053d7b0(puVar2);
  _swift_setDeallocating(puVar2);
  FUN_10024dacc(puVar2 + 0x20,&DAT_1007805f0);
  FUN_100527f58(0);
  FUN_100002a04(&DAT_10077fdc8,FUN_100527f58,&TargetProtocolConformanceDescriptor_10067d048);
  pNVar9 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(puVar4);
  local_110 = 0;
  apNStack_108[0] = pNVar5;
  IVar10 = _objc_msgSend(unaff_x20,"initWithData:options:documentAttributes:error:",pNVar6,pNVar9,
                         apNStack_108,&local_110);
  if (IVar10 == 0) {
    Foundation::__convertNSErrorToError();
    _swift_willThrow(0);
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return IVar10;
}

