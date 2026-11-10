// rea decompile_all
// name: FUN_10005ffe4
// address: 0x10005ffe4
// body: available
// range: 0x10005ffe4-0x10006069b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

code * FUN_10005ffe4(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4,
                    Calendar param_5)

{
  _CocoaArrayWrapper _Var1;
  undefined4 uVar2;
  undefined8 uVar3;
  _ArrayBuffer _Var4;
  Component CVar5;
  bool bVar6;
  undefined7 extraout_var;
  undefined8 *puVar7;
  Date DVar8;
  ulong uVar9;
  Date DVar10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar11;
  long extraout_x8_02;
  ulong uVar12;
  undefined *puVar13;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  code *pcVar14;
  __int64 _Var15;
  long lVar16;
  code *pcVar17;
  code *pcVar18;
  undefined *puVar19;
  Date DVar20;
  code *pcVar21;
  long lVar22;
  undefined auStack_140 [16];
  undefined8 auStack_130 [2];
  byte abStack_120 [8];
  long lStack_118;
  byte abStack_110 [16];
  long local_100;
  undefined *puStack_f8;
  undefined *local_f0;
  undefined8 local_e8;
  undefined4 local_dc;
  undefined8 local_d8;
  code *local_d0;
  long local_c8;
  long local_c0;
  ulong local_b8;
  long local_b0;
  _ArrayBuffer local_a8;
  ulong local_a0;
  Date local_98;
  undefined *local_90;
  undefined *local_88;
  long local_80;
  long local_70 [2];
  
  local_d0 = (code *)CONCAT44(local_d0._4_4_,param_4);
  local_e8 = param_1;
  local_dc = param_2;
  local_d8 = param_3;
  CVar5 = Foundation::Calendar::Component::typeMetadataAccessor();
  lVar16 = CONCAT71(extraout_var,CVar5.value);
  local_a8.unknown = *(undefined **)(lVar16 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a8.unknown + 0x40));
  lVar22 = (long)&local_100 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar13 = &DAT_10075f908;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar13 + -8) + 0x40));
  uVar12 = lVar22 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_b8 = uVar12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  uVar12 = uVar12 - extraout_x12;
  local_a0 = uVar12;
  puStack_f8 = (undefined *)Foundation::Calendar::typeMetadataAccessor();
  local_100 = *(long *)(puStack_f8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_100 + 0x40));
  lVar11 = uVar12 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_b0 = lVar11;
  local_88 = (undefined *)Foundation::Date::typeMetadataAccessor();
  local_80 = *(long *)(local_88 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_80 + 0x40));
  puVar13 = (undefined *)(lVar11 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  local_98.unknown = puVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar13 = puVar13 + -extraout_x12_00;
  local_90 = puVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = (long)puVar13 - extraout_x12_01;
  local_c0 = lVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = lVar11 - extraout_x12_02;
  local_c8 = lVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar20.unknown = (undefined *)(lVar11 - extraout_x12_03);
  if (DAT_100759d18 != -1) {
    _swift_once(&DAT_100759d18,FUN_1001acd3c);
  }
  lVar11 = DAT_100782d20;
  puVar13 = &DAT_1006148b0;
  _swift_getKeyPath(&DAT_1006148b0);
  local_70[0] = lVar11;
  puVar7 = &DAT_100761470;
  FUN_100002a04(&DAT_100761470,FUN_1001ae904,&TargetProtocolConformanceDescriptor_1006250f8);
  _swift_retain(lVar11);
  Observation::ObservationRegistrar::_access(local_70,puVar13,puVar7);
  _swift_release(puVar13);
  local_f0 = *(undefined **)(lVar11 + 0x18);
  _swift_bridgeObjectRetain();
  _swift_release(lVar11);
  DVar8 = Foundation::Date::init();
  Foundation::Calendar::get_current((Calendar)DVar8.unknown);
  _Var4.unknown = local_a8.unknown;
  uVar2 = *(undefined4 *)
           PTR___enum_case_for_Foundation_Calendar_Component_day_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb70
  ;
  pcVar14 = *(code **)(local_a8.unknown + 0x68);
  (*pcVar14)(lVar22,uVar2,lVar16);
  uVar12 = local_a0;
  Foundation::Calendar::_date((Component)(__int8)lVar22,-1,DVar20,false,param_5);
  pcVar21 = *(code **)(_Var4.unknown + 8);
  (*pcVar21)(lVar22,lVar16);
  puVar13 = local_88;
  pcVar18 = *(code **)(local_80 + 0x30);
  (*pcVar18)(uVar12,1,local_88);
  lVar11 = local_c8;
  if ((int)uVar12 == 1) {
                    /* WARNING: Does not return */
    pcVar14 = (code *)SoftwareBreakpoint(1,0x100060698);
    (*pcVar14)();
  }
  pcVar17 = *(code **)(local_80 + 0x20);
  (*pcVar17)(local_c8,local_a0,puVar13);
  (*pcVar14)(lVar22,uVar2,lVar16);
  uVar12 = local_b8;
  Foundation::Calendar::_date((Component)(__int8)lVar22,1,DVar20,false,param_5);
  puVar13 = local_88;
  (*pcVar21)(lVar22,lVar16);
  uVar9 = uVar12;
  (*pcVar18)(uVar12,1,puVar13);
  lVar16 = local_c0;
  if ((int)uVar9 == 1) {
                    /* WARNING: Does not return */
    pcVar14 = (code *)SoftwareBreakpoint(1,0x10006069c);
    (*pcVar14)();
  }
  (*pcVar17)(local_c0,uVar12,puVar13);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  *(long *)(DVar20.unknown + -0x20) = lVar11;
  *(long *)(DVar20.unknown + -0x18) = lVar16;
  *(undefined **)(DVar20.unknown + -0x10) = DVar20.unknown;
  pcVar14 = FUN_1000606a4;
  FUN_1001ab77c(FUN_1000606a4,DVar20.unknown + -0x30,local_f0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  uVar3 = local_e8;
  local_f0 = DVar20.unknown;
  *(undefined **)(DVar20.unknown + -0x30) = DVar20.unknown;
  *(undefined8 *)(DVar20.unknown + -0x28) = uVar3;
  uVar2 = local_dc;
  DVar20.unknown[-0x20] = (byte)local_dc & 1;
  DVar20.unknown[-0x1f] = (byte)((uint)uVar2 >> 8) & 1;
  DVar20.unknown[-0x1e] = (byte)((uint)uVar2 >> 0x10) & 1;
  *(undefined8 *)(DVar20.unknown + -0x18) = local_d8;
  DVar20.unknown[-0x10] = (byte)local_d0 & 1;
  _swift_bridgeObjectRetain();
  pcVar18 = FUN_1000606c4;
  local_d0 = pcVar14;
  FUN_1001ab77c(FUN_1000606c4,DVar20.unknown + -0x40);
  if ((ulong)pcVar18 >> 0x3e == 0) {
    _Var15 = *(long *)(((ulong)pcVar18 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)pcVar18 & 0xffffffffffffff8);
    if ((long)pcVar18 < 0) {
      _Var1.unknown = pcVar18;
    }
    _Var15 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  lVar22 = local_80;
  lVar16 = local_b0;
  if (_Var15 == 0) {
    _swift_bridgeObjectRelease(pcVar18);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    puVar19 = local_f0;
    *(undefined **)(DVar20.unknown + -0x10) = local_f0;
    pcVar14 = local_d0;
    pcVar21 = FUN_10006071c;
    FUN_1001ac638(FUN_10006071c,DVar20.unknown + -0x20,local_d0);
  }
  else {
    local_a0 = (ulong)pcVar18 & 0xc000000000000001;
    if (local_a0 == 0) {
      if (*(long *)(((ulong)pcVar18 & 0xffffffffffffff8) + 0x10) == 0) {
                    /* WARNING: Does not return */
        pcVar14 = (code *)SoftwareBreakpoint(1,0x10006068c);
        (*pcVar14)();
      }
      pcVar21 = *(code **)(pcVar18 + 0x20);
      _swift_bridgeObjectRetain(pcVar18);
    }
    else {
      _swift_bridgeObjectRetain(pcVar18);
      pcVar21 = (code *)0x0;
      Swift::_ArrayBuffer::__getElementSlowPath(0,(_ArrayBuffer)pcVar18);
    }
    if (_Var15 != 1) {
      local_b8 = (ulong)pcVar18 & 0xffffffffffffff8;
      lVar16 = 5;
      pcVar17 = pcVar21;
      local_a8.unknown = pcVar18;
      do {
        pcVar18 = (code *)(lVar16 + -4);
        if (local_a0 == 0) {
          if (*(code **)(local_b8 + 0x10) <= pcVar18) {
                    /* WARNING: Does not return */
            pcVar14 = (code *)SoftwareBreakpoint(1,0x100060640);
            (*pcVar14)();
          }
          pcVar21 = *(code **)(local_a8.unknown + lVar16 * 8);
          DVar20.unknown = local_90;
        }
        else {
          pcVar21 = pcVar18;
          Swift::_ArrayBuffer::__getElementSlowPath((__int64)pcVar18,local_a8);
          DVar20.unknown = local_90;
        }
        local_90 = DVar20.unknown;
        if (SCARRY8((long)pcVar18,1)) {
                    /* WARNING: Does not return */
          pcVar14 = (code *)SoftwareBreakpoint(1,0x10006063c);
          (*pcVar14)();
        }
        lVar11 = lVar16 + -3;
        DVar8.unknown = (undefined *)_objc_msgSend((ID)pcVar21,"startDate");
        if (DVar8.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
          pcVar14 = (code *)SoftwareBreakpoint(1,0x100060690);
          (*pcVar14)();
        }
        Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar8);
        DVar10.unknown = (undefined *)_objc_msgSend((ID)pcVar17,"startDate");
        DVar8.unknown = local_98.unknown;
        if (DVar10.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
          pcVar14 = (code *)SoftwareBreakpoint(1,0x100060694);
          (*pcVar14)();
        }
        Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar10);
        bVar6 = Foundation::Date::<_infix(DVar20,DVar8,(Date)pcVar14);
        puVar13 = local_88;
        pcVar18 = *(code **)(local_80 + 8);
        (*pcVar18)(DVar8.unknown,local_88);
        (*pcVar18)(DVar20.unknown,puVar13);
        if (!bVar6) {
          pcVar21 = pcVar17;
        }
        lVar16 = lVar16 + 1;
        pcVar17 = pcVar21;
        pcVar18 = (code *)local_a8;
      } while (lVar11 != _Var15);
    }
    _swift_bridgeObjectRelease_n(pcVar18,2);
    puVar13 = local_88;
    puVar19 = local_f0;
    lVar16 = local_b0;
    lVar22 = local_80;
    pcVar14 = local_d0;
    lVar11 = local_c8;
  }
  (**(code **)(local_100 + 8))(lVar16,puStack_f8);
  _swift_bridgeObjectRelease(pcVar14);
  pcVar14 = *(code **)(lVar22 + 8);
  (*pcVar14)(local_c0,puVar13);
  (*pcVar14)(lVar11,puVar13);
  (*pcVar14)(puVar19,puVar13);
  return pcVar21;
}

