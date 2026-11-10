// rea decompile_all
// name: FUN_100515a48
// address: 0x100515a48
// body: available
// range: 0x100515a48-0x1005160cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100515a48(undefined8 param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  code *pcVar3;
  uint uVar4;
  char *pcVar5;
  Index before;
  Index IVar6;
  ulong uVar8;
  objc_super *super;
  undefined *puVar9;
  void *pvVar10;
  Index IVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  void *pvVar14;
  void *pvVar15;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  ID unaff_x20;
  long lVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  undefined *puVar21;
  String SVar22;
  String SVar23;
  String SVar24;
  String SVar25;
  __int64 local_110;
  undefined *local_108;
  undefined1 auStack_a0 [24];
  long local_88;
  undefined1 auStack_80 [32];
  char *pcVar7;
  
  _swift_getObjectType();
  lVar17 = _TtC10CodeEditor14UXCodeTextView::autoPairCompletion;
  lVar16 = unaff_x20 + _TtC10CodeEditor14UXCodeTextView::autoPairCompletion;
  _swift_beginAccess(lVar16,auStack_80,0,0);
  uVar4 = (uint)lVar16;
  if (((*(long *)(*(long *)(unaff_x20 + lVar17) + 0x10) == 0) ||
      (FUN_100516834(), (uVar4 >> 8 & 1) != 0)) || ((uVar4 & 1) != 0)) {
    FUN_1005169ac(param_1,auStack_a0);
    if (local_88 == 0) {
      lVar16 = 0;
    }
    else {
      FUN_10003655c(auStack_a0,local_88);
      lVar18 = *(long *)(local_88 + -8);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar18 + 0x40));
      lVar17 = (long)&local_110 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
      (**(code **)(lVar18 + 0x10))(lVar17);
      lVar16 = lVar17;
      Swift::__bridgeAnythingToObjectiveC(lVar17,local_88);
      (**(code **)(lVar18 + 8))(lVar17,local_88);
      FUN_100009f08(auStack_a0);
    }
    super = (objc_super *)&stack0xffffffffffffff00;
  }
  else {
    _objc_msgSend(unaff_x20,"string");
    SVar22 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    pvVar10 = SVar22.bridgeObject;
    pcVar5 = SVar22.str;
    before._byteNumber = 0;
    FUN_1005160d0();
    if (0x3fff < (ulong)before._byteNumber) {
      uVar19 = (ulong)before._byteNumber >> 0xe;
      uVar8 = (ulong)pcVar5 & 0xffffffffffff;
      if (((ulong)pvVar10 & 0x2000000000000000) != 0) {
        uVar8 = (ulong)pvVar10 >> 0x38 & 0xf;
      }
      if (uVar19 < uVar8 << 2) {
        IVar6 = Swift::String::index(before,SVar22);
        if (uVar19 < (ulong)IVar6._byteNumber >> 0xe) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1005160cc);
          (*pcVar3)();
        }
        SVar24.bridgeObject = pcVar5;
        SVar24.str = (char *)before._byteNumber;
        IVar11._byteNumber = before._byteNumber;
        pvVar14 = pvVar10;
        SVar23.str = Swift::String::get_subscript((Range<Index>)IVar6._byteNumber,SVar24);
        SVar23.bridgeObject = (void *)IVar11._byteNumber;
        SVar23 = Swift::String::__fromSubstring(SVar23);
        local_108 = SVar23.bridgeObject;
        pcVar7 = SVar23.str;
        _swift_bridgeObjectRelease(pvVar14);
        _swift_beginAccess(unaff_x20 + lVar17,auStack_a0,0x20,0);
        puVar21 = *(undefined **)(unaff_x20 + lVar17);
        puVar9 = local_108;
        if (*(long *)(puVar21 + 0x10) != 0) {
          _swift_bridgeObjectRetain(puVar21);
          puVar9 = local_108;
          FUN_10000e920();
          if (((ulong)puVar9 & 1) != 0) {
            puVar1 = (undefined8 *)(*(long *)(puVar21 + 0x38) + (long)pcVar7 * 0x10);
            uVar12 = *puVar1;
            uVar2 = puVar1[1];
            _swift_bridgeObjectRetain(uVar2);
            _swift_endAccess(auStack_a0);
            _swift_bridgeObjectRelease(local_108);
            _swift_bridgeObjectRelease(puVar21);
            IVar6 = Swift::String::index(before,SVar22);
            if ((ulong)IVar6._byteNumber >> 0xe < uVar19) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1,0x1005160d0);
              (*pcVar3)();
            }
            SVar25.bridgeObject = pcVar5;
            SVar25.str = (char *)IVar6._byteNumber;
            local_108 = (undefined *)
                        Swift::String::get_subscript((Range<Index>)before._byteNumber,SVar25);
            pvVar15 = SVar22.bridgeObject;
            pvVar14 = pvVar15;
            local_110 = IVar6._byteNumber;
            _swift_bridgeObjectRelease(pvVar10);
            uVar8 = 0xf;
            uVar13 = uVar2;
            FUN_10008a3d0(0xf,uVar12,uVar2);
            _swift_bridgeObjectRelease(uVar2);
            FUN_100516188(uVar8,uVar12,uVar13,pvVar14,local_108,local_110,SVar22.str,pvVar15);
            _swift_bridgeObjectRelease(pvVar15);
            _swift_bridgeObjectRelease(pvVar14);
            if ((uVar8 & 1) == 0) {
              FUN_1005169ac(param_1,auStack_a0);
              if (local_88 == 0) {
                lVar16 = 0;
              }
              else {
                FUN_10003655c(auStack_a0,local_88);
                lVar18 = *(long *)(local_88 + -8);
                (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar18 + 0x40));
                lVar17 = (long)&local_110 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
                (**(code **)(lVar18 + 0x10))(lVar17);
                lVar16 = lVar17;
                Swift::__bridgeAnythingToObjectiveC(lVar17,local_88);
                (**(code **)(lVar18 + 8))(lVar17,local_88);
                FUN_100009f08(auStack_a0);
              }
              super = (objc_super *)&stack0xffffffffffffff30;
            }
            else {
              FUN_1005169ac(param_1,auStack_a0);
              lVar16 = local_88;
              if (local_88 == 0) {
                lVar17 = 0;
              }
              else {
                FUN_10003655c(auStack_a0,local_88);
                lVar20 = *(long *)(lVar16 + -8);
                (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar20 + 0x40));
                lVar18 = (long)&local_110 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
                (**(code **)(lVar20 + 0x10))(lVar18);
                lVar17 = lVar18;
                Swift::__bridgeAnythingToObjectiveC(lVar18,lVar16);
                (**(code **)(lVar20 + 8))(lVar18,lVar16);
                FUN_100009f08(auStack_a0);
              }
              _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffff20,"deleteForward:",lVar17);
              _swift_unknownObjectRelease(lVar17);
              FUN_1005169ac(param_1,auStack_a0);
              if (local_88 == 0) {
                lVar16 = 0;
              }
              else {
                FUN_10003655c(auStack_a0,local_88);
                lVar18 = *(long *)(local_88 + -8);
                (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar18 + 0x40));
                lVar17 = (long)&local_110 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
                (**(code **)(lVar18 + 0x10))(lVar17);
                lVar16 = lVar17;
                Swift::__bridgeAnythingToObjectiveC(lVar17,local_88);
                (**(code **)(lVar18 + 8))(lVar17,local_88);
                FUN_100009f08(auStack_a0);
              }
              super = (objc_super *)&stack0xffffffffffffff10;
            }
            goto LAB_100515e4c;
          }
          _swift_bridgeObjectRelease(local_108);
          puVar9 = puVar21;
        }
        _swift_bridgeObjectRelease(puVar9);
        _swift_endAccess(auStack_a0);
        _swift_bridgeObjectRelease(pvVar10);
        FUN_1005169ac(param_1,auStack_a0);
        if (local_88 == 0) {
          lVar16 = 0;
        }
        else {
          FUN_10003655c(auStack_a0,local_88);
          lVar18 = *(long *)(local_88 + -8);
          (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar18 + 0x40));
          lVar17 = (long)&local_110 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
          (**(code **)(lVar18 + 0x10))(lVar17);
          lVar16 = lVar17;
          Swift::__bridgeAnythingToObjectiveC(lVar17,local_88);
          (**(code **)(lVar18 + 8))(lVar17,local_88);
          FUN_100009f08(auStack_a0);
        }
        super = (objc_super *)&stack0xffffffffffffff40;
        goto LAB_100515e4c;
      }
    }
    _swift_bridgeObjectRelease(pvVar10);
    FUN_1005169ac(param_1,auStack_a0);
    if (local_88 == 0) {
      lVar16 = 0;
    }
    else {
      FUN_10003655c(auStack_a0,local_88);
      lVar18 = *(long *)(local_88 + -8);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar18 + 0x40));
      lVar17 = (long)&local_110 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
      (**(code **)(lVar18 + 0x10))(lVar17);
      lVar16 = lVar17;
      Swift::__bridgeAnythingToObjectiveC(lVar17,local_88);
      (**(code **)(lVar18 + 8))(lVar17,local_88);
      FUN_100009f08(auStack_a0);
    }
    super = (objc_super *)&stack0xffffffffffffff50;
  }
LAB_100515e4c:
  _objc_msgSendSuper2(super,"deleteBackward:",lVar16);
  _swift_unknownObjectRelease(lVar16);
  return;
}

