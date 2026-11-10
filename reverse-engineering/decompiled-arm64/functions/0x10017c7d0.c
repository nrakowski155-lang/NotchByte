// rea decompile_all
// name: FUN_10017c7d0
// address: 0x10017c7d0
// body: available
// range: 0x10017c7d0-0x10017cbdb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

ID FUN_10017c7d0(ID param_1,long param_2,undefined8 param_3)

{
  undefined8 uVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  UUID UVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 *puVar9;
  long lVar10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  code *pcVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long local_d0;
  undefined8 *local_c8;
  undefined8 uStack_c0;
  uint local_b4;
  undefined8 local_b0;
  long local_a8 [3];
  long local_90 [3];
  undefined1 auStack_78 [24];
  ID IVar8;
  
  local_b0 = param_3;
  UVar5 = Foundation::UUID::typeMetadataAccessor();
  lVar14 = *(long *)(UVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  lVar13 = (long)&local_d0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_10076aca8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar12 = lVar13 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_10076aca0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar15 = lVar12 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar16 = lVar15 - extraout_x12;
  _swift_beginAccess(param_2 + 0x10,auStack_78,0,0);
  param_2 = param_2 + 0x10;
  _swift_weakLoadStrong();
  if (param_2 == 0) {
    return param_1;
  }
  IVar8 = _objc_msgSend(param_1,"keyCode");
  uVar4 = (uint)IVar8;
  FUN_100183220();
  if ((uVar4 & 0xff) != 8) {
    puVar7 = &DAT_100623100;
    local_d0 = lVar13;
    local_b4 = uVar4;
    _swift_getKeyPath(&DAT_100623100);
    uVar1 = _TtC9NotchNook4Tray::__observationRegistrar;
    puVar9 = &DAT_10075e4e0;
    local_90[0] = param_2;
    FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
    uStack_c0 = uVar1;
    local_c8 = puVar9;
    Observation::ObservationRegistrar::_access(local_90,puVar7);
    _swift_release(puVar7);
    lVar10 = _TtC9NotchNook4Tray::_keyDownMonitorID;
    _swift_beginAccess(param_2 + _TtC9NotchNook4Tray::_keyDownMonitorID,local_90,0,0);
    (**(code **)(lVar14 + 0x10))(lVar16,local_b0,UVar5.unknown);
    (**(code **)(lVar14 + 0x38))(lVar16,0,1,UVar5.unknown);
    lVar13 = (long)*(int *)(puVar6 + 0x30);
    FUN_100009848(param_2 + lVar10,lVar12,&DAT_10076aca0);
    FUN_100009848(lVar16,lVar12 + lVar13,&DAT_10076aca0);
    pcVar11 = *(code **)(lVar14 + 0x30);
    lVar10 = lVar12;
    (*pcVar11)(lVar12,1,UVar5.unknown);
    if ((int)lVar10 == 1) {
      FUN_100009a38(lVar16,&DAT_10076aca0);
      lVar13 = lVar12 + lVar13;
      (*pcVar11)(lVar13,1,UVar5.unknown);
      if ((int)lVar13 == 1) {
        FUN_100009a38(lVar12,&DAT_10076aca0);
LAB_10017cb5c:
        uVar4 = local_b4;
        puVar6 = &DAT_100623038;
        _swift_getKeyPath(&DAT_100623038);
        local_a8[0] = param_2;
        Observation::ObservationRegistrar::_access(uStack_c0,local_a8,puVar6,local_c8);
        _swift_release(puVar6);
        _swift_beginAccess(param_2 + 0x10,local_a8,0,0);
        if (*(long *)(param_2 + 0x10) == 0) {
          FUN_10017d8f4(param_1,uVar4);
        }
        else {
          FUN_10017d670(param_1,uVar4);
        }
        _swift_release(param_2);
        return param_1;
      }
    }
    else {
      FUN_100009848(lVar12,lVar15,&DAT_10076aca0);
      lVar10 = lVar12 + lVar13;
      (*pcVar11)(lVar10,1,UVar5.unknown);
      lVar2 = local_d0;
      if ((int)lVar10 != 1) {
        (**(code **)(lVar14 + 0x20))(local_d0,lVar12 + lVar13,UVar5.unknown);
        puVar9 = &DAT_1007618e8;
        FUN_100002a04(&DAT_1007618e8,PTR_typeMetadataAccessor_1006fd8d0,
                      PTR_Foundation__Foundation__UUID_>Swift__Equatable_1006fd8e8);
        bVar3 = Swift::Equatable::___infix(lVar15,lVar2,UVar5.unknown,puVar9);
        pcVar11 = *(code **)(lVar14 + 8);
        (*pcVar11)(lVar2,UVar5.unknown);
        FUN_100009a38(lVar16,&DAT_10076aca0);
        (*pcVar11)(lVar15,UVar5.unknown);
        FUN_100009a38(lVar12,&DAT_10076aca0);
        if (bVar3) goto LAB_10017cb5c;
        goto LAB_10017ca94;
      }
      FUN_100009a38(lVar16,&DAT_10076aca0);
      (**(code **)(lVar14 + 8))(lVar15,UVar5.unknown);
    }
    FUN_100009a38(lVar12,&DAT_10076aca8);
  }
LAB_10017ca94:
  _swift_release(param_2);
  return param_1;
}

