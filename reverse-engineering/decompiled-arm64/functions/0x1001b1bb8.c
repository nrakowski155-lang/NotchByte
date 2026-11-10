// rea decompile_all
// name: FUN_1001b1bb8
// address: 0x1001b1bb8
// body: available
// range: 0x1001b1bb8-0x1001b2233 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

code * FUN_1001b1bb8(undefined8 param_1,undefined4 param_2,undefined8 param_3,byte param_4,
                    Calendar param_5)

{
  _CocoaArrayWrapper _Var1;
  undefined4 uVar2;
  Date DVar3;
  Component CVar4;
  bool bVar5;
  undefined7 extraout_var;
  undefined *puVar6;
  Date DVar7;
  Date DVar8;
  undefined8 *puVar9;
  Date DVar10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  code *pcVar11;
  long lVar12;
  Date DVar13;
  long lVar14;
  long lVar15;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  __int64 _Var16;
  long lVar17;
  long unaff_x20;
  long lVar18;
  undefined8 uVar19;
  long lVar20;
  long lVar21;
  code *pcVar22;
  Date to;
  code *pcVar23;
  code *pcVar24;
  long lVar25;
  code *pcVar26;
  long lVar27;
  undefined auStack_130 [16];
  undefined8 auStack_120 [2];
  byte abStack_110 [8];
  long lStack_108;
  byte abStack_100 [16];
  long local_f0;
  undefined *puStack_e8;
  Date local_e0;
  undefined1 local_68 [8];
  
  CVar4 = Foundation::Calendar::Component::typeMetadataAccessor();
  lVar17 = CONCAT71(extraout_var,CVar4.value);
  lVar25 = *(long *)(lVar17 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar25 + 0x40));
  lVar20 = (long)&local_f0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_10075f908;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar12 = lVar20 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar27 = lVar12 - extraout_x12;
  puStack_e8 = (undefined *)Foundation::Calendar::typeMetadataAccessor();
  local_f0 = *(long *)(puStack_e8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_f0 + 0x40));
  lVar18 = lVar27 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  DVar7 = Foundation::Date::typeMetadataAccessor();
  lVar21 = *(long *)(DVar7.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar21 + 0x40));
  DVar13.unknown = (undefined *)(lVar18 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_e0.unknown = DVar13.unknown + -extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = (long)(DVar13.unknown + -extraout_x12_00) - extraout_x12_01;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = lVar14 - extraout_x12_02;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  to.unknown = (undefined *)(lVar15 - extraout_x12_03);
  DVar8 = Foundation::Date::init();
  Foundation::Calendar::get_current((Calendar)DVar8.unknown);
  uVar2 = *(undefined4 *)
           PTR___enum_case_for_Foundation_Calendar_Component_day_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb70
  ;
  pcVar11 = *(code **)(lVar25 + 0x68);
  (*pcVar11)(lVar20,uVar2,lVar17);
  Foundation::Calendar::_date((Component)(__int8)lVar20,-1,to,false,param_5);
  pcVar26 = *(code **)(lVar25 + 8);
  (*pcVar26)(lVar20,lVar17);
  pcVar23 = *(code **)(lVar21 + 0x30);
  lVar25 = lVar27;
  (*pcVar23)(lVar27,1,DVar7.unknown);
  if ((int)lVar25 == 1) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(1,0x1001b2230);
    (*pcVar11)();
  }
  pcVar22 = *(code **)(lVar21 + 0x20);
  (*pcVar22)(lVar15,lVar27,DVar7.unknown);
  (*pcVar11)(lVar20,uVar2,lVar17);
  Foundation::Calendar::_date((Component)(__int8)lVar20,1,to,false,param_5);
  (*pcVar26)(lVar20,lVar17);
  lVar25 = lVar12;
  (*pcVar23)(lVar12,1,DVar7.unknown);
  if ((int)lVar25 == 1) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(1,0x1001b2234);
    (*pcVar11)();
  }
  (*pcVar22)(lVar14,lVar12);
  puVar6 = &DAT_100625190;
  _swift_getKeyPath(&DAT_100625190);
  puVar9 = &DAT_100761470;
  FUN_100002a04(&DAT_100761470,FUN_1001ae904,&TargetProtocolConformanceDescriptor_1006250f8);
  Observation::ObservationRegistrar::_access(local_68,puVar6,puVar9);
  _swift_release(puVar6);
  uVar19 = *(undefined8 *)(unaff_x20 + 0x18);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  *(long *)(to.unknown + -0x20) = lVar15;
  *(long *)(to.unknown + -0x18) = lVar14;
  *(undefined **)(to.unknown + -0x10) = to.unknown;
  _swift_bridgeObjectRetain(uVar19);
  pcVar11 = FUN_1000606a4;
  FUN_1001ab77c(FUN_1000606a4,to.unknown + -0x30,uVar19);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  *(undefined **)(to.unknown + -0x30) = to.unknown;
  *(undefined8 *)(to.unknown + -0x28) = param_1;
  to.unknown[-0x20] = (byte)param_2 & 1;
  to.unknown[-0x1f] = (byte)((uint)param_2 >> 8) & 1;
  to.unknown[-0x1e] = (byte)((uint)param_2 >> 0x10) & 1;
  *(undefined8 *)(to.unknown + -0x18) = param_3;
  to.unknown[-0x10] = param_4 & 1;
  _swift_bridgeObjectRetain();
  pcVar23 = FUN_1000606c4;
  DVar8.unknown = pcVar11;
  FUN_1001ab77c(FUN_1000606c4,to.unknown + -0x40);
  DVar3.unknown = local_e0.unknown;
  if ((ulong)pcVar23 >> 0x3e == 0) {
    _Var16 = *(long *)(((ulong)pcVar23 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)pcVar23 & 0xffffffffffffff8);
    if ((long)pcVar23 < 0) {
      _Var1.unknown = pcVar23;
    }
    _Var16 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (_Var16 == 0) {
    _swift_bridgeObjectRelease(pcVar23);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(undefined **)(to.unknown + -0x10) = to.unknown;
    pcVar26 = FUN_10006071c;
    FUN_1001ac638(FUN_10006071c,to.unknown + -0x20,pcVar11);
  }
  else {
    if (((ulong)pcVar23 & 0xc000000000000001) == 0) {
      if (*(long *)(((ulong)pcVar23 & 0xffffffffffffff8) + 0x10) == 0) {
                    /* WARNING: Does not return */
        pcVar11 = (code *)SoftwareBreakpoint(1,0x1001b2224);
        (*pcVar11)();
      }
      pcVar26 = *(code **)(pcVar23 + 0x20);
      _swift_bridgeObjectRetain(pcVar23);
    }
    else {
      _swift_bridgeObjectRetain(pcVar23);
      pcVar26 = (code *)0x0;
      Swift::_ArrayBuffer::__getElementSlowPath(0,(_ArrayBuffer)pcVar23);
    }
    if (_Var16 != 1) {
      lVar25 = 5;
      pcVar22 = pcVar26;
      do {
        pcVar24 = (code *)(lVar25 + -4);
        if (((ulong)pcVar23 & 0xc000000000000001) == 0) {
          if (*(code **)(((ulong)pcVar23 & 0xffffffffffffff8) + 0x10) <= pcVar24) {
                    /* WARNING: Does not return */
            pcVar11 = (code *)SoftwareBreakpoint(1,0x1001b21f0);
            (*pcVar11)();
          }
          pcVar26 = *(code **)(pcVar23 + lVar25 * 8);
        }
        else {
          pcVar26 = pcVar24;
          Swift::_ArrayBuffer::__getElementSlowPath((__int64)pcVar24,(_ArrayBuffer)pcVar23);
        }
        if (SCARRY8((long)pcVar24,1)) {
                    /* WARNING: Does not return */
          pcVar11 = (code *)SoftwareBreakpoint(1,0x1001b21ec);
          (*pcVar11)();
        }
        lVar17 = lVar25 + -3;
        DVar10.unknown = (undefined *)_objc_msgSend((ID)pcVar26,"startDate");
        if (DVar10.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
          pcVar11 = (code *)SoftwareBreakpoint(1,0x1001b2228);
          (*pcVar11)();
        }
        Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar10);
        DVar10.unknown = (undefined *)_objc_msgSend((ID)pcVar22,"startDate");
        if (DVar10.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
          pcVar11 = (code *)SoftwareBreakpoint(1,0x1001b222c);
          (*pcVar11)();
        }
        Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar10);
        bVar5 = Foundation::Date::<_infix(DVar3,DVar13,DVar8);
        pcVar24 = *(code **)(lVar21 + 8);
        (*pcVar24)(DVar13.unknown,DVar7.unknown);
        (*pcVar24)(DVar3.unknown,DVar7.unknown);
        if (!bVar5) {
          pcVar26 = pcVar22;
        }
        lVar25 = lVar25 + 1;
        pcVar22 = pcVar26;
      } while (lVar17 != _Var16);
    }
    _swift_bridgeObjectRelease_n(pcVar23,2);
  }
  (**(code **)(local_f0 + 8))(lVar18,puStack_e8);
  _swift_bridgeObjectRelease(pcVar11);
  pcVar11 = *(code **)(lVar21 + 8);
  (*pcVar11)(lVar14,DVar7.unknown);
  (*pcVar11)(lVar15,DVar7.unknown);
  (*pcVar11)(to.unknown,DVar7.unknown);
  return pcVar26;
}

