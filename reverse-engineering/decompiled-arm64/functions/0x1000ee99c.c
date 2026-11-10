// rea decompile_all
// name: FUN_1000ee99c
// address: 0x1000ee99c
// body: available
// range: 0x1000ee99c-0x1000eefff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */

void FUN_1000ee99c(undefined8 param_1,ulong param_2)

{
  undefined1 *puVar1;
  bool bVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  ID IVar6;
  NSHostingView *pNVar7;
  NSObject *pNVar8;
  NSObject *pNVar9;
  NSHostingView *pNVar10;
  undefined8 *puVar11;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar12;
  long extraout_x8_02;
  undefined1 *puVar13;
  long extraout_x12;
  long unaff_x20;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  long lVar17;
  undefined1 *puVar18;
  long lVar19;
  long lVar20;
  undefined1 auStack_e0 [16];
  long alStack_d0 [2];
  long alStack_c0 [4];
  long local_a0;
  undefined1 *local_98;
  long local_90;
  undefined8 local_88;
  long local_80;
  undefined1 *local_78;
  undefined8 local_68;
  
  puVar3 = &DAT_100766030;
  local_88 = param_1;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar17 = (long)alStack_c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar4 = 0;
  FUN_1000f0ad0();
  lVar20 = *(long *)(lVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar20 + 0x40));
  lVar15 = lVar17 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar18 = (undefined1 *)(lVar15 - extraout_x12);
  puVar3 = &DAT_100764368;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar12 = (long)puVar18 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  lVar5 = 0;
  local_80 = lVar12;
  FUN_100124928();
  local_90 = lVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar5 + -8) + 0x40));
  puVar13 = (undefined1 *)(lVar12 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  lVar12 = *(long *)(unaff_x20 + 0x10);
  lVar5 = *(long *)(lVar12 + 0x10);
  local_98 = puVar13;
  if ((param_2 & 1) == 0) {
    if (lVar5 == 0) {
      _swift_bridgeObjectRetain(lVar12);
      uVar16 = 1;
    }
    else {
      lVar19 = lVar12 + ((ulong)*(byte *)(lVar20 + 0x50) + 0x20 &
                        ((ulong)*(byte *)(lVar20 + 0x50) ^ 0xffffffffffffffff));
      lVar14 = *(long *)(lVar20 + 0x48);
      alStack_c0[1] = lVar20;
      alStack_c0[2] = lVar12;
      alStack_c0[3] = lVar17;
      local_78 = puVar18;
      _swift_bridgeObjectRetain_n(lVar12,2);
      do {
        FUN_100009368(lVar19,lVar15,FUN_1000f0ad0);
        pNVar8 = *(NSObject **)(lVar15 + *(int *)(lVar4 + 0x18));
        pNVar9 = (NSObject *)NSScreen::mainScreen((ID)&_OBJC_CLASS___NSScreen,"mainScreen");
        if (pNVar9 != (NSObject *)0x0) {
          FUN_10000f128(0,&DAT_10075e840,&PTR__OBJC_CLASS___NSScreen_1007468b0);
          bVar2 = (extension_ObjectiveC)::__C::NSObject::___infix(pNVar8,pNVar9);
          lVar12 = alStack_c0[2];
          if (bVar2) {
            _swift_bridgeObjectRelease(alStack_c0[2]);
            lVar17 = alStack_c0[3];
            FUN_1000f19d4(lVar15,alStack_c0[3]);
            uVar16 = 0;
            puVar18 = local_78;
            lVar20 = alStack_c0[1];
            goto LAB_1000eedfc;
          }
        }
        FUN_100014e90(lVar15,FUN_1000f0ad0);
        lVar12 = alStack_c0[2];
        lVar19 = lVar19 + lVar14;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
      _swift_bridgeObjectRelease(alStack_c0[2]);
      uVar16 = 1;
      lVar17 = alStack_c0[3];
      puVar18 = local_78;
      lVar20 = alStack_c0[1];
    }
LAB_1000eedfc:
    (**(code **)(lVar20 + 0x38))(lVar17,uVar16,1,lVar4);
    _swift_bridgeObjectRelease(lVar12);
    lVar5 = lVar17;
    (**(code **)(lVar20 + 0x30))(lVar17,1,lVar4);
    if ((int)lVar5 == 1) {
      FUN_100009a38(lVar17,&DAT_100766030);
    }
    else {
      FUN_1000f19d4(lVar17,puVar18);
      IVar6 = _objc_msgSend(*(ID *)(puVar18 + *(int *)(lVar4 + 0x14)),"window");
      if ((IVar6 != 0) &&
         (pNVar7 = (NSHostingView *)_objc_msgSend(IVar6,"contentView"),
         pNVar7 != (NSHostingView *)0x0)) {
        puVar3 = &DAT_100766038;
        FUN_1000025c4(&DAT_100766038);
        pNVar10 = pNVar7;
        _swift_dynamicCastClass(pNVar7,puVar3);
        puVar1 = local_98;
        if (pNVar10 != (NSHostingView *)0x0) {
          SwiftUI::NSHostingView::get_rootView(pNVar10,pNVar7);
          uVar16 = *(undefined8 *)(puVar1 + *(int *)(local_90 + 0x38));
          _swift_retain(uVar16);
          FUN_100014e90(puVar1,FUN_100124928);
          lVar5 = local_80;
          FUN_1000bf438(local_88,local_80);
          puVar3 = &DAT_10061c4b8;
          _swift_getKeyPath(&DAT_10061c4b8);
          (*(code *)PTR____chkstk_darwin_1006fe2d8)();
          *(undefined8 *)(puVar13 + -0x10) = uVar16;
          *(long *)(puVar13 + -8) = lVar5;
          puVar11 = &DAT_10075e690;
          local_68 = uVar16;
          FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318)
          ;
          Observation::ObservationRegistrar::_withMutation
                    (&local_68,puVar3,FUN_1000d5afc,puVar13 + -0x20,
                     PTR___type_metadata_for____1007028d0 + 8,puVar11);
          _swift_release(puVar3);
          FUN_100009a38(lVar5,&DAT_100764368);
          _swift_release(uVar16);
        }
      }
      FUN_100014e90(puVar18,FUN_1000f0ad0);
    }
  }
  else if (lVar5 != 0) {
    lVar17 = lVar12 + ((ulong)*(byte *)(lVar20 + 0x50) + 0x20 &
                      ((ulong)*(byte *)(lVar20 + 0x50) ^ 0xffffffffffffffff));
    lVar20 = *(long *)(lVar20 + 0x48);
    alStack_c0[2] = lVar12;
    _swift_bridgeObjectRetain(lVar12);
    alStack_c0[3] = lVar20;
    local_a0 = lVar4;
    do {
      IVar6 = _objc_msgSend(*(ID *)(lVar17 + *(int *)(lVar4 + 0x14)),"window");
      if ((IVar6 != 0) &&
         (pNVar7 = (NSHostingView *)_objc_msgSend(IVar6,"contentView"),
         pNVar7 != (NSHostingView *)0x0)) {
        puVar3 = &DAT_100766038;
        FUN_1000025c4(&DAT_100766038);
        pNVar10 = pNVar7;
        _swift_dynamicCastClass(pNVar7,puVar3);
        puVar18 = local_98;
        if (pNVar10 != (NSHostingView *)0x0) {
          SwiftUI::NSHostingView::get_rootView(pNVar10,pNVar7);
          uVar16 = *(undefined8 *)(puVar18 + *(int *)(local_90 + 0x38));
          _swift_retain(uVar16);
          FUN_100014e90(puVar18,FUN_100124928);
          lVar12 = local_80;
          FUN_1000bf438(local_88,local_80);
          puVar3 = &DAT_10061c4b8;
          _swift_getKeyPath(&DAT_10061c4b8);
          local_78 = puVar13;
          (*(code *)PTR____chkstk_darwin_1006fe2d8)();
          *(undefined8 *)(puVar13 + -0x10) = uVar16;
          *(long *)(puVar13 + -8) = lVar12;
          puVar11 = &DAT_10075e690;
          local_68 = uVar16;
          FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318)
          ;
          Observation::ObservationRegistrar::_withMutation
                    (&local_68,puVar3,FUN_1000d5d00,puVar13 + -0x20,
                     PTR___type_metadata_for____1007028d0 + 8,puVar11);
          _swift_release(puVar3);
          puVar13 = local_78;
          lVar4 = local_a0;
          FUN_100009a38(lVar12,&DAT_100764368);
          lVar20 = alStack_c0[3];
          _swift_release(uVar16);
        }
      }
      lVar17 = lVar17 + lVar20;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
    _swift_bridgeObjectRelease(alStack_c0[2]);
  }
  return;
}

