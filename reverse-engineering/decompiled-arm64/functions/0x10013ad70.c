// rea decompile_all
// name: FUN_10013ad70
// address: 0x10013ad70
// body: available
// range: 0x10013ad70-0x10013b1af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10013b1ac to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_10013ad70(undefined8 param_1)

{
  bool bVar1;
  undefined *puVar2;
  URL UVar3;
  ID IVar4;
  undefined1 *puVar5;
  URL UVar6;
  NSURL *pNVar7;
  ID IVar8;
  undefined8 uVar10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long extraout_x12_00;
  long lVar11;
  ID unaff_x20;
  undefined1 *puVar12;
  undefined1 *puVar13;
  long lVar14;
  long lVar15;
  code *pcVar16;
  long lVar17;
  long lVar18;
  code *pcVar19;
  String SVar20;
  undefined1 auStack_b0 [8];
  ID local_a8;
  code *local_a0;
  long local_98;
  undefined8 local_90;
  code *local_88;
  long local_80;
  undefined8 local_70;
  long local_68;
  _StringGuts _Var9;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  puVar2 = &DAT_100765be0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar12 = auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  UVar3 = Foundation::URL::typeMetadataAccessor();
  lVar11 = *(long *)(UVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  puVar13 = puVar12 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_80 = (long)puVar13 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = ((long)puVar13 - extraout_x12) - extraout_x12_00;
  IVar4 = _objc_msgSend(unaff_x20,"URLsForDirectory:inDomains:",0xe,1);
  (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
  bVar1 = *(long *)(IVar4 + 0x10) == 0;
  if (!bVar1) {
    (**(code **)(lVar11 + 0x10))
              (puVar12,IVar4 + ((ulong)*(byte *)(lVar11 + 0x50) + 0x20 &
                               ((ulong)*(byte *)(lVar11 + 0x50) ^ 0xffffffffffffffff)),UVar3.unknown
              );
  }
  pcVar19 = *(code **)(lVar11 + 0x38);
  UVar6 = UVar3;
  (*pcVar19)(puVar12,bVar1,1);
  _swift_bridgeObjectRelease(IVar4);
  puVar5 = puVar12;
  (**(code **)(lVar11 + 0x30))(puVar12,1,UVar3.unknown);
  lVar18 = local_80;
  if ((int)puVar5 == 1) {
    FUN_100009a38(puVar12,&DAT_100765be0);
  }
  else {
    local_88 = *(code **)(lVar11 + 0x20);
    (*local_88)(lVar15,puVar12,UVar3.unknown);
    SVar20.bridgeObject = (void *)0xe900000000000046;
    SVar20.str = (char *)0x49476d6f74737543;
    UVar6 = Foundation::URL::appendingPathComponent(SVar20,true,UVar6);
    pNVar7 = Foundation::URL::_bridgeToObjectiveC(UVar6);
    local_70 = 0;
    IVar4 = _objc_msgSend(unaff_x20,
                          "contentsOfDirectoryAtURL:includingPropertiesForKeys:options:error:",
                          pNVar7,0,0,&local_70);
    if (IVar4 != 0) {
      (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
      lVar17 = *(long *)(IVar4 + 0x10);
      if (lVar17 == 0) {
        uVar10 = 1;
      }
      else {
        lVar18 = IVar4 + ((ulong)*(byte *)(lVar11 + 0x50) + 0x20 &
                         ((ulong)*(byte *)(lVar11 + 0x50) ^ 0xffffffffffffffff));
        lVar14 = *(long *)(lVar11 + 0x48);
        pcVar16 = *(code **)(lVar11 + 0x10);
        local_a8 = IVar4;
        local_a0 = pcVar19;
        local_98 = lVar15;
        local_90 = param_1;
        _swift_bridgeObjectRetain(IVar4);
        do {
          UVar6.unknown = puVar13;
          (*pcVar16)(puVar13,lVar18,UVar3.unknown);
          SVar20 = Foundation::URL::get_pathExtension(UVar6);
          IVar4 = local_a8;
          _Var9.unknown = SVar20.bridgeObject;
          if ((SVar20.str == (undefined *)0x666967) &&
             (_Var9.unknown == (undefined *)0xe300000000000000)) {
            _swift_bridgeObjectRelease(local_a8);
            IVar8 = 0xe300000000000000;
LAB_10013b11c:
            _swift_bridgeObjectRelease(IVar8);
            lVar18 = local_80;
            param_1 = local_90;
            lVar15 = local_98;
            pcVar19 = local_a0;
            (*local_88)(local_90,puVar13,UVar3.unknown);
            uVar10 = 0;
            goto LAB_10013b140;
          }
          bVar1 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)SVar20.str,_Var9,(_StringComparisonResult)0x67);
          _swift_bridgeObjectRelease(_Var9.unknown);
          IVar8 = local_a8;
          IVar4 = local_a8;
          if (bVar1) goto LAB_10013b11c;
          (**(code **)(lVar11 + 8))(puVar13,UVar3.unknown);
          IVar4 = local_a8;
          lVar18 = lVar18 + lVar14;
          lVar17 = lVar17 + -1;
        } while (lVar17 != 0);
        _swift_bridgeObjectRelease(local_a8);
        uVar10 = 1;
        param_1 = local_90;
        lVar15 = local_98;
        lVar18 = local_80;
        pcVar19 = local_a0;
      }
LAB_10013b140:
      (*pcVar19)(param_1,uVar10,1,UVar3.unknown);
      _swift_bridgeObjectRelease(IVar4);
      pcVar19 = *(code **)(lVar11 + 8);
      (*pcVar19)(lVar18,UVar3.unknown);
      (*pcVar19)(lVar15,UVar3.unknown);
      goto LAB_10013b174;
    }
    uVar10 = local_70;
    Foundation::__convertNSErrorToError();
    _swift_willThrow(0);
    _swift_errorRelease(uVar10);
    pcVar16 = *(code **)(lVar11 + 8);
    (*pcVar16)(lVar18,UVar3.unknown);
    (*pcVar16)(lVar15,UVar3.unknown);
  }
  (*pcVar19)(param_1,1,1,UVar3.unknown);
LAB_10013b174:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

