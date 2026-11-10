// rea decompile_all
// name: FUN_1000e5fd0
// address: 0x1000e5fd0
// body: available
// range: 0x1000e5fd0-0x1000e6487 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000e6154 to 0x10059d9e4 _swift_unknownObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1000e6460 to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_1000e5fd0(NSDictionary *param_1)

{
  _CocoaArrayWrapper _Var1;
  ulong uVar2;
  code *pcVar3;
  _ArrayBuffer _Var4;
  long lVar5;
  NSDictionary *pNVar6;
  undefined1 *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined1 auStack_c0 [16];
  ulong in_stack_ffffffffffffff68;
  ulong local_90;
  ulong uStack_88;
  ulong local_80;
  ulong local_78;
  ulong local_70;
  byte local_68;
  
  _IOPSCopyPowerSourcesInfo();
  if (param_1 == (NSDictionary *)0x0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x1000e6480);
    (*pcVar3)();
  }
  _Var4.unknown = param_1;
  _IOPSCopyPowerSourcesList();
  if ((NSDictionary *)_Var4.unknown == (NSDictionary *)0x0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x1000e6484);
    (*pcVar3)();
  }
  (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
  if ((ulong)_Var4.unknown >> 0x3e == 0) {
    lVar5 = *(long *)(((ulong)_Var4.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = _Var4.unknown & 0xffffffffffffff8;
    if ((long)_Var4.unknown < 0) {
      _Var1.unknown = _Var4.unknown;
    }
    lVar5 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (lVar5 == 0) {
    _swift_unknownObjectRelease(param_1);
    _swift_bridgeObjectRelease(_Var4.unknown);
    return;
  }
  if (((ulong)_Var4.unknown & 0xc000000000000001) == 0) {
    if (*(long *)(((ulong)_Var4.unknown & 0xffffffffffffff8) + 0x10) == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1000e647c);
      (*pcVar3)();
    }
    uVar12 = *(undefined8 *)(_Var4.unknown + 0x20);
    _swift_unknownObjectRetain(uVar12);
  }
  else {
    uVar12 = 0;
    Swift::_ArrayBuffer::__getElementSlowPath(0,_Var4);
  }
  _swift_bridgeObjectRelease(_Var4.unknown);
  pNVar6 = param_1;
  _IOPSGetPowerSourceDescription(param_1,uVar12);
  puVar8 = PTR___type_metadata_for_Any_1007028c8;
  if (pNVar6 == (NSDictionary *)0x0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x1000e6488);
    (*pcVar3)();
  }
  local_90 = 0;
  (extension_Foundation)::Swift::Dictionary::__conditionallyBridgeFromObjectiveC(pNVar6);
  uVar2 = local_90;
  if (local_90 == 0) {
    _swift_unknownObjectRelease(param_1);
    _swift_unknownObjectRelease(uVar12);
    return;
  }
  if (*(long *)(local_90 + 0x10) == 0) {
LAB_1000e6160:
    uVar13 = 0;
    if (*(long *)(uVar2 + 0x10) == 0) goto LAB_1000e61e8;
LAB_1000e616c:
    _swift_bridgeObjectRetain(uVar2);
    lVar5 = 0x6772616843207349;
    uVar14 = 0xeb00000000676e69;
    FUN_10000e920(0x6772616843207349);
    if ((uVar14 & 1) == 0) {
      _swift_bridgeObjectRelease(uVar2);
      goto LAB_1000e61e8;
    }
    FUN_10000e624(*(long *)(uVar2 + 0x38) + lVar5 * 0x20,&local_90);
    _swift_bridgeObjectRelease(uVar2);
    puVar7 = &stack0xffffffffffffff68;
    _swift_dynamicCast(puVar7,&local_90,puVar8 + 8,PTR___type_metadata_for_Swift_Bool_100701758,6);
    if (((ulong)puVar7 & 1) == 0) goto LAB_1000e61e8;
    uVar14 = in_stack_ffffffffffffff68 & 0xff;
    lVar5 = *(long *)(uVar2 + 0x10);
  }
  else {
    _swift_bridgeObjectRetain(local_90);
    uVar13 = 0;
    lVar5 = -0x2ffffffffffffff0;
    FUN_10000e920(0xd000000000000010);
    if ((uVar13 & 1) == 0) {
      _swift_bridgeObjectRelease(uVar2);
      goto LAB_1000e6160;
    }
    FUN_10000e624(*(long *)(uVar2 + 0x38) + lVar5 * 0x20,&local_90);
    _swift_bridgeObjectRelease(uVar2);
    puVar7 = &stack0xffffffffffffff68;
    _swift_dynamicCast(puVar7,&local_90,puVar8 + 8,PTR___type_metadata_for_Swift_Int_100701880,6);
    if (((ulong)puVar7 & 1) == 0) goto LAB_1000e6160;
    uVar13 = in_stack_ffffffffffffff68;
    if (*(long *)(uVar2 + 0x10) != 0) goto LAB_1000e616c;
LAB_1000e61e8:
    uVar14 = 0;
    lVar5 = *(long *)(uVar2 + 0x10);
  }
  if (lVar5 != 0) {
    _swift_bridgeObjectRetain(uVar2);
    lVar5 = 0x206f7420656d6954;
    uVar10 = 0xed00007974706d45;
    FUN_10000e920(0x206f7420656d6954);
    if ((uVar10 & 1) != 0) {
      FUN_10000e624(*(long *)(uVar2 + 0x38) + lVar5 * 0x20,&local_90);
      _swift_bridgeObjectRelease(uVar2);
      puVar7 = &stack0xffffffffffffff68;
      _swift_dynamicCast(puVar7,&local_90,puVar8 + 8,PTR___type_metadata_for_Swift_Int_100701880,6);
      uVar10 = in_stack_ffffffffffffff68;
      if ((uint)puVar7 == 0) {
        uVar10 = 0;
      }
      uVar15 = (ulong)((uint)puVar7 ^ 1);
      lVar5 = *(long *)(uVar2 + 0x10);
      goto joined_r0x0001000e6290;
    }
    _swift_bridgeObjectRelease(uVar2);
  }
  uVar10 = 0;
  uVar15 = 1;
  lVar5 = *(long *)(uVar2 + 0x10);
joined_r0x0001000e6290:
  if (lVar5 == 0) {
    uStack_88 = 0;
    local_90 = 0;
    local_78 = 0;
    local_80 = 0;
  }
  else {
    _swift_bridgeObjectRetain(uVar2);
    lVar5 = -0x2fffffffffffffed;
    uVar11 = 0;
    FUN_10000e920(0xd000000000000013);
    if ((uVar11 & 1) == 0) {
      _swift_bridgeObjectRelease(uVar2);
      uStack_88 = 0;
      local_90 = 0;
      local_78 = 0;
      local_80 = 0;
      puVar8 = PTR___type_metadata_for_Any_1007028c8;
    }
    else {
      FUN_10000e624(*(long *)(uVar2 + 0x38) + lVar5 * 0x20,&local_90);
      _swift_bridgeObjectRelease(uVar2);
      puVar8 = PTR___type_metadata_for_Any_1007028c8;
    }
  }
  _swift_bridgeObjectRelease(uVar2);
  if (local_78 == 0) {
    FUN_10000e5e4(&local_90);
    in_stack_ffffffffffffff68 = 0;
    local_68 = 1;
  }
  else {
    puVar7 = &stack0xffffffffffffff68;
    _swift_dynamicCast(puVar7,&local_90,puVar8 + 8,PTR___type_metadata_for_Swift_Int_100701880,6);
    if ((int)puVar7 == 0) {
      in_stack_ffffffffffffff68 = 0;
    }
    local_68 = (byte)puVar7 ^ 1;
  }
  puVar8 = &DAT_10061bd80;
  local_90 = uVar13;
  uStack_88 = uVar14;
  local_80 = uVar10;
  local_78 = uVar15;
  local_70 = in_stack_ffffffffffffff68;
  _swift_getKeyPath(&DAT_10061bd80);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar9 = &DAT_10075eaf8;
  FUN_100002a04(&DAT_10075eaf8,FUN_1000e6824,&TargetProtocolConformanceDescriptor_10061bd60);
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff68,puVar8,FUN_1000e6a1c,auStack_c0,
             PTR___type_metadata_for____1007028d0 + 8,puVar9);
  _swift_release(puVar8);
  FUN_1000e6a34();
  _swift_unknownObjectRelease(param_1);
  _swift_unknownObjectRelease(uVar12);
  return;
}

