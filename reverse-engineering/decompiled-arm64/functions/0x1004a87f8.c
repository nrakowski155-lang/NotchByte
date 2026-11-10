// rea decompile_all
// name: FUN_1004a87f8
// address: 0x1004a87f8
// body: available
// range: 0x1004a87f8-0x1004a8cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1004a87f8(ID *param_1,undefined8 param_2,undefined8 param_3)

{
  ulong *puVar1;
  undefined *puVar2;
  code *pcVar3;
  undefined8 *puVar4;
  ID IVar5;
  ID IVar6;
  ID *pIVar7;
  ID IVar8;
  ulong uVar9;
  long lVar10;
  long unaff_x20;
  undefined1 *puVar11;
  undefined1 *puVar12;
  long lVar13;
  ID IVar14;
  undefined1 auStack_c0 [8];
  ID local_b8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long local_68;
  
  _swift_getObjectType();
  FUN_1004a9634(param_3,&local_a0);
  lVar10 = local_88;
  if (local_88 == 0) {
    puVar11 = (undefined1 *)0x0;
  }
  else {
    puVar4 = &local_a0;
    FUN_10003655c(puVar4,local_88);
    lVar13 = *(long *)(lVar10 + -8);
    puVar12 = auStack_c0 + -(*(long *)(lVar13 + 0x40) + 0xfU & 0xfffffffffffffff0);
    (**(code **)(lVar13 + 0x10))(puVar12,puVar4,lVar10);
    puVar11 = puVar12;
    Swift::__bridgeAnythingToObjectiveC(puVar12,lVar10);
    (**(code **)(lVar13 + 8))(puVar12,lVar10);
    FUN_100009f08(&local_a0);
  }
  IVar5 = _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffff50,
                              "supplementalTargetForAction:sender:",param_2,puVar11);
  _swift_unknownObjectRelease(puVar11);
  if (IVar5 == 0) {
    puVar1 = (ulong *)(*(long *)(unaff_x20 +
                                _TtC8Settings24SettingsWindowController::tabViewController) +
                      _TtC8Settings25SettingsTabViewController::activeTab);
    if ((puVar1[1] & 1) == 0) {
      uVar9 = *puVar1;
      if ((long)uVar9 < 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004a8cc0);
        (*pcVar3)();
      }
      lVar10 = *(long *)(*(long *)(unaff_x20 +
                                  _TtC8Settings24SettingsWindowController::tabViewController) +
                        _TtC8Settings25SettingsTabViewController::panes);
      if (*(ulong *)(lVar10 + 0x10) <= uVar9) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004a8cc4);
        (*pcVar3)();
      }
      IVar5 = *(ID *)PTR__NSApp_1006fdf58;
      if (IVar5 == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004a8cc8);
        (*pcVar3)();
      }
      IVar14 = *(ID *)(lVar10 + uVar9 * 0x10 + 0x20);
      FUN_1004a9634(param_3,&local_a0);
      lVar10 = local_88;
      if (local_88 == 0) {
        puVar11 = (undefined1 *)0x0;
      }
      else {
        puVar4 = &local_a0;
        FUN_10003655c(puVar4,local_88);
        lVar13 = *(long *)(lVar10 + -8);
        puVar12 = auStack_c0 + -(*(long *)(lVar13 + 0x40) + 0xfU & 0xfffffffffffffff0);
        (**(code **)(lVar13 + 0x10))(puVar12,puVar4,lVar10);
        puVar11 = puVar12;
        Swift::__bridgeAnythingToObjectiveC(puVar12,lVar10);
        (**(code **)(lVar13 + 8))(puVar12,lVar10);
        FUN_100009f08(&local_a0);
      }
      IVar5 = _objc_msgSend(IVar5,"targetForAction:to:from:",param_2,IVar14,puVar11);
      _swift_unknownObjectRelease(puVar11);
      if (IVar5 == 0) {
        uStack_98 = 0;
        local_a0 = 0;
        local_88 = 0;
        uStack_90 = 0;
      }
      else {
        Swift::__bridgeAnyObjectToAny();
        _swift_unknownObjectRelease(IVar5);
      }
      puVar2 = PTR___type_metadata_for_Any_1007028c8;
      uStack_78 = uStack_98;
      local_80 = local_a0;
      local_68 = local_88;
      uStack_70 = uStack_90;
      if (local_88 == 0) {
        FUN_1004a967c(&local_80);
      }
      else {
        IVar6 = 0;
        FUN_10000f128(0,&DAT_10077a3d8,&PTR__OBJC_CLASS___NSResponder_100746c20);
        pIVar7 = &local_b8;
        _swift_dynamicCast(pIVar7,&local_80,puVar2 + 8,IVar6,6);
        IVar5 = local_b8;
        if ((((ulong)pIVar7 & 1) != 0) &&
           (IVar8 = _objc_msgSend(local_b8,"respondsToSelector:",param_2), (int)IVar8 != 0)) {
          param_1[3] = IVar6;
          *param_1 = IVar5;
          return;
        }
      }
      FUN_1004a9634(param_3,&local_a0);
      lVar10 = local_88;
      if (local_88 == 0) {
        puVar11 = (undefined1 *)0x0;
      }
      else {
        puVar4 = &local_a0;
        FUN_10003655c(puVar4,local_88);
        lVar13 = *(long *)(lVar10 + -8);
        puVar12 = auStack_c0 + -(*(long *)(lVar13 + 0x40) + 0xfU & 0xfffffffffffffff0);
        (**(code **)(lVar13 + 0x10))(puVar12,puVar4,lVar10);
        puVar11 = puVar12;
        Swift::__bridgeAnythingToObjectiveC(puVar12,lVar10);
        (**(code **)(lVar13 + 8))(puVar12,lVar10);
        FUN_100009f08(&local_a0);
      }
      IVar5 = _objc_msgSend(IVar14,"supplementalTargetForAction:sender:",param_2,puVar11);
      _swift_unknownObjectRelease(puVar11);
      if (IVar5 == 0) {
        uStack_98 = 0;
        local_a0 = 0;
        local_88 = 0;
        uStack_90 = 0;
      }
      else {
        Swift::__bridgeAnyObjectToAny();
        _swift_unknownObjectRelease(IVar5);
      }
      uStack_78 = uStack_98;
      local_80 = local_a0;
      local_68 = local_88;
      uStack_70 = uStack_90;
      if (local_88 == 0) {
        FUN_1004a967c(&local_80);
      }
      else {
        IVar5 = 0;
        FUN_10000f128(0,&DAT_10077a3d8,&PTR__OBJC_CLASS___NSResponder_100746c20);
        pIVar7 = &local_b8;
        _swift_dynamicCast(pIVar7,&local_80,puVar2 + 8,IVar5,6);
        if ((((ulong)pIVar7 & 1) != 0) &&
           (IVar14 = _objc_msgSend(local_b8,"respondsToSelector:",param_2), (int)IVar14 != 0)) {
          param_1[3] = IVar5;
          *param_1 = local_b8;
          return;
        }
      }
    }
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
  }
  else {
    Swift::__bridgeAnyObjectToAny();
    _swift_unknownObjectRelease(IVar5);
    FUN_10003c3f8(&local_a0,&local_80);
    FUN_10003c3f8(&local_80,param_1);
  }
  return;
}

