// rea decompile_all
// name: FUN_1004ec498
// address: 0x1004ec498
// body: available
// range: 0x1004ec498-0x1004ec817 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_1004ec498(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  undefined8 param_5)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  Date DVar3;
  undefined *puVar4;
  Locale LVar5;
  long lVar6;
  ID self;
  NSString *pNVar7;
  long lVar8;
  Locale LVar9;
  NSLocale *pNVar10;
  long extraout_x8;
  long lVar11;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x12;
  ID IVar12;
  code *pcVar13;
  long lVar14;
  undefined *puVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined1 auStack_b0 [8];
  code *local_a8;
  long local_a0;
  undefined1 *local_98;
  long local_90;
  undefined *local_88;
  undefined8 local_80;
  long local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  local_80 = param_1;
  local_78 = param_4;
  local_70 = param_2;
  local_68 = param_3;
  DVar3 = Foundation::Date::typeMetadataAccessor();
  lVar16 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  local_98 = auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = (long)(auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) - extraout_x12;
  puVar4 = &DAT_10077a8b8;
  local_a0 = lVar11;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar11 = lVar11 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  LVar5 = Foundation::Locale::typeMetadataAccessor();
  lVar14 = *(long *)(LVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  puVar15 = (undefined *)(lVar11 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  puVar4 = &DAT_10077a888;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  IVar12 = (long)puVar15 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  FUN_1004ad154(param_5,IVar12);
  lVar6 = 0;
  FUN_1004cc158();
  (**(code **)(*(long *)(lVar6 + -8) + 0x38))(IVar12,0,1,lVar6);
  self = IVar12;
  FUN_1004ed14c(IVar12,0,0);
  lVar8 = local_78;
  FUN_10024dacc(IVar12,&DAT_10077a888);
  pcVar13 = *(code **)(lVar16 + 0x38);
  local_90 = lVar16;
  local_88 = DVar3.unknown;
  (*pcVar13)(local_80,1,1,DVar3.unknown);
  lVar6 = *(long *)(lVar8 + 0x10);
  if (lVar6 != 0) {
    local_a8 = pcVar13;
    _swift_bridgeObjectRetain(lVar8);
    puVar17 = (undefined8 *)(lVar8 + 0x28);
    do {
      uVar1 = *puVar17;
      _swift_bridgeObjectRetain(uVar1);
      pNVar7 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
      _swift_bridgeObjectRelease(uVar1);
      _objc_msgSend(self,"setDateFormat:",pNVar7);
      Foundation::Calendar::_get_locale((Calendar)0x0);
      lVar8 = lVar11;
      (**(code **)(lVar14 + 0x30))(lVar11,1,LVar5.unknown);
      if ((int)lVar8 == 1) {
                    /* WARNING: Does not return */
        pcVar13 = (code *)SoftwareBreakpoint(1,0x1004ec818);
        (*pcVar13)();
      }
      LVar9.unknown = puVar15;
      (**(code **)(lVar14 + 0x20))(puVar15,lVar11,LVar5.unknown);
      pNVar10 = Foundation::Locale::_bridgeToObjectiveC(LVar9);
      (**(code **)(lVar14 + 8))(puVar15,LVar5.unknown);
      _objc_msgSend(self,"setLocale:",pNVar10);
      pNVar7 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
      DVar3.unknown = (undefined *)_objc_msgSend(self,"dateFromString:",pNVar7);
      puVar2 = local_98;
      if (DVar3.unknown != (undefined *)0x0) {
        Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar3);
        _swift_bridgeObjectRelease(local_78);
        uVar1 = local_80;
        FUN_10024dacc(local_80,&DAT_10077a7f8);
        puVar4 = local_88;
        lVar6 = local_a0;
        pcVar13 = *(code **)(local_90 + 0x20);
        (*pcVar13)(local_a0,puVar2,local_88);
        (*pcVar13)(uVar1,lVar6,puVar4);
        (*local_a8)(uVar1,0,1,puVar4);
        return;
      }
      puVar17 = puVar17 + 2;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
    _swift_bridgeObjectRelease(local_78);
  }
  return;
}

