// rea decompile_all
// name: FUN_100486884
// address: 0x100486884
// body: available
// range: 0x100486884-0x100486c3f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100486884(long param_1,undefined8 param_2,ulong param_3,void *param_4)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  String SVar4;
  Date DVar5;
  undefined1 *puVar6;
  Date DVar7;
  NSDate *pNVar8;
  NSString *pNVar9;
  undefined *puVar10;
  undefined *puVar11;
  Date DVar12;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long extraout_x12_00;
  long unaff_x20;
  ID self;
  undefined1 *puVar13;
  undefined1 *puVar14;
  long lVar15;
  String SVar16;
  undefined1 auStack_b0 [8];
  undefined8 local_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined *local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_68;
  
  puVar11 = &DAT_100778d78;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar11 + -8) + 0x40));
  puVar6 = auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar14 = puVar6 + -extraout_x12;
  DVar5 = Foundation::Date::typeMetadataAccessor();
  lVar15 = *(long *)(DVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  puVar13 = puVar14 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  if ((param_3 & 1) == 0) {
    FUN_10023643c(param_2,puVar6,&DAT_100778d78);
    puVar14 = puVar6;
    (**(code **)(lVar15 + 0x30))(puVar6,1,DVar5.unknown);
    if ((int)puVar14 != 1) {
      DVar7.unknown = puVar13;
      DVar12 = DVar5;
      (**(code **)(lVar15 + 0x20))(puVar13,puVar6);
      self = *(ID *)(param_1 + 0x20);
      pNVar8 = Foundation::Date::_bridgeToObjectiveC(DVar7);
      local_80 = *(undefined8 *)(param_1 + 0x10);
      uStack_78 = *(undefined8 *)(param_1 + 0x18);
      uVar1 = *(undefined8 *)(unaff_x20 + 0x20);
      SVar4 = *(String *)(unaff_x20 + 0x18);
      _swift_bridgeObjectRetain();
      _swift_bridgeObjectRetain(uVar1);
      SVar16.bridgeObject = param_4;
      SVar16.str = DVar12.unknown;
      Swift::String::append(SVar4,SVar16);
      _swift_bridgeObjectRelease(uVar1);
      uVar1 = uStack_78;
      pNVar9 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
      _swift_bridgeObjectRelease(uVar1);
      _objc_msgSend(self,"setObject:forKey:",pNVar8,pNVar9);
      (**(code **)(lVar15 + 8))(puVar13,DVar5.unknown);
      return;
    }
    puVar11 = &DAT_100778d78;
  }
  else {
    uVar1 = *(undefined8 *)(unaff_x20 + 0x40);
    lVar2 = *(long *)(unaff_x20 + 0x48);
    FUN_10003655c(unaff_x20 + 0x28,uVar1);
    local_a8 = *(undefined8 *)(param_1 + 0x10);
    uVar3 = *(undefined8 *)(param_1 + 0x18);
    (**(code **)(lVar2 + 8))(auStack_b0 + 0x30,local_a8,uVar3,uVar1,lVar2);
    if (local_68 == 0) {
      puVar11 = &DAT_100777c00;
      puVar6 = auStack_b0 + 0x30;
    }
    else {
      puVar11 = &DAT_100777c20;
      FUN_1001be828();
      puVar6 = auStack_b0 + 0x10;
      _swift_dynamicCast(puVar6,auStack_b0 + 0x30,PTR___type_metadata_for_Any_1007028c8 + 8,puVar11,
                         6);
      puVar10 = local_a0;
      if (((ulong)puVar6 & 1) == 0) {
        return;
      }
      if (*(ulong *)(local_a0 + 0x10) < 2) {
        uStack_98 = 0;
        local_a0 = (undefined *)0x0;
        local_88 = (undefined *)0x0;
        uStack_90 = 0;
      }
      else {
        FUN_10000e624(local_a0 + 0x40,auStack_b0 + 0x10);
      }
      _swift_bridgeObjectRelease(puVar10);
      if (local_88 != (undefined *)0x0) {
        FUN_10003c3f8(auStack_b0 + 0x10,auStack_b0 + 0x30);
        FUN_10023643c(param_2,puVar14,&DAT_100778d78);
        puVar6 = puVar14;
        (**(code **)(lVar15 + 0x30))(puVar14,1,DVar5.unknown);
        if ((int)puVar6 == 1) {
          FUN_100009f08(auStack_b0 + 0x30);
          puVar11 = &DAT_100778d78;
          puVar6 = puVar14;
          goto LAB_100486c1c;
        }
        (**(code **)(lVar15 + 0x20))((long)puVar13 - extraout_x12_00,puVar14,DVar5.unknown);
        uVar1 = *(undefined8 *)(unaff_x20 + 0x40);
        lVar2 = *(long *)(unaff_x20 + 0x48);
        FUN_10003655c(unaff_x20 + 0x28,uVar1);
        puVar10 = &DAT_100777cb8;
        FUN_1001be828();
        _swift_allocObject();
        *(undefined8 *)(puVar10 + 0x18) = 4;
        *(undefined8 *)(puVar10 + 0x10) = 2;
        *(undefined **)(puVar10 + 0x38) = DVar5.unknown;
        FUN_10003c408(puVar10 + 0x20);
        (**(code **)(lVar15 + 0x10))();
        FUN_10000e624(auStack_b0 + 0x30,puVar10 + 0x40);
        local_a0 = puVar10;
        local_88 = puVar11;
        (**(code **)(lVar2 + 0x10))(auStack_b0 + 0x10,local_a8,uVar3,uVar1,lVar2);
        (**(code **)(lVar15 + 8))((long)puVar13 - extraout_x12_00,DVar5.unknown);
        FUN_100009f08(auStack_b0 + 0x30);
      }
      puVar11 = &DAT_100777c00;
      puVar6 = auStack_b0 + 0x10;
    }
  }
LAB_100486c1c:
  FUN_10024dacc(puVar6,puVar11);
  return;
}

