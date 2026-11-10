// rea decompile_all
// name: FUN_1004884b4
// address: 0x1004884b4
// body: available
// range: 0x1004884b4-0x100488893 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Type propagation algorithm not settling */

void FUN_1004884b4(undefined8 param_1,long param_2,ulong param_3,char *param_4,void *param_5)

{
  String SVar1;
  undefined *puVar2;
  undefined *puVar3;
  Date DVar4;
  long *plVar5;
  NSString *pNVar6;
  ID IVar7;
  long lVar8;
  undefined8 uVar9;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long extraout_x12_00;
  long unaff_x20;
  code *pcVar10;
  long lVar11;
  code *pcVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  String SVar16;
  long local_a0 [8];
  
  puVar3 = &DAT_100778d78;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar11 = (long)local_a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  plVar13 = (long *)(lVar11 - extraout_x12);
  DVar4 = Foundation::Date::typeMetadataAccessor();
  lVar15 = *(long *)(DVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  lVar14 = (long)plVar13 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  if ((param_3 & 1) != 0) {
    uVar9 = *(undefined8 *)(unaff_x20 + 0x40);
    lVar11 = *(long *)(unaff_x20 + 0x48);
    FUN_10003655c(unaff_x20 + 0x28,uVar9);
    (**(code **)(lVar11 + 8))
              (local_a0 + 4,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x18),uVar9,
               lVar11);
    if (local_a0[7] == 0) {
      puVar3 = &DAT_100777c00;
      plVar13 = local_a0 + 4;
    }
    else {
      puVar3 = &DAT_100777c20;
      FUN_1001be828(&DAT_100777c20);
      puVar2 = PTR___type_metadata_for_Any_1007028c8;
      plVar5 = local_a0;
      _swift_dynamicCast(plVar5,local_a0 + 4,PTR___type_metadata_for_Any_1007028c8 + 8,puVar3,6);
      lVar11 = local_a0[0];
      if (((ulong)plVar5 & 1) == 0) goto LAB_10048885c;
      if (*(long *)(local_a0[0] + 0x10) == 0) {
        local_a0[5] = 0;
        local_a0[4] = 0;
        local_a0[7] = 0;
        local_a0[6] = 0;
      }
      else {
        FUN_10000e624(local_a0[0] + 0x20,local_a0 + 4);
      }
      _swift_bridgeObjectRelease(lVar11);
      if (local_a0[7] == 0) {
        FUN_10024dacc(local_a0 + 4,&DAT_100777c00);
        (**(code **)(lVar15 + 0x38))(plVar13,1,1,DVar4.unknown);
      }
      else {
        plVar5 = plVar13;
        _swift_dynamicCast(plVar13,local_a0 + 4,puVar2 + 8,DVar4.unknown,6);
        pcVar10 = *(code **)(lVar15 + 0x38);
        (*pcVar10)(plVar13,(uint)plVar5 ^ 1,1,DVar4.unknown);
        plVar5 = plVar13;
        (**(code **)(lVar15 + 0x30))(plVar13,1,DVar4.unknown);
        if ((int)plVar5 != 1) {
          pcVar12 = *(code **)(lVar15 + 0x20);
          (*pcVar12)(lVar14 - extraout_x12_00,plVar13,DVar4.unknown);
          (*pcVar12)(param_1,lVar14 - extraout_x12_00,DVar4.unknown);
          goto LAB_10048880c;
        }
      }
      puVar3 = &DAT_100778d78;
    }
    FUN_10024dacc(plVar13,puVar3);
LAB_10048885c:
    (**(code **)(lVar15 + 0x38))(param_1,1,1,DVar4.unknown);
    return;
  }
  local_a0[1] = *(undefined8 *)(param_2 + 0x18);
  IVar7 = *(ID *)(param_2 + 0x20);
  local_a0[0] = *(long *)(param_2 + 0x10);
  uVar9 = *(undefined8 *)(unaff_x20 + 0x20);
  SVar1 = *(String *)(unaff_x20 + 0x18);
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRetain(uVar9);
  SVar16.bridgeObject = param_5;
  SVar16.str = param_4;
  Swift::String::append(SVar1,SVar16);
  _swift_bridgeObjectRelease(uVar9);
  lVar8 = local_a0[1];
  pNVar6 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(lVar8);
  IVar7 = _objc_msgSend(IVar7,"objectForKey:",pNVar6);
  if (IVar7 == 0) {
    local_a0[1] = 0;
    local_a0[0] = 0;
    local_a0[3] = 0;
    local_a0[2] = 0;
  }
  else {
    Swift::__bridgeAnyObjectToAny();
    _swift_unknownObjectRelease(IVar7);
  }
  local_a0[5] = local_a0[1];
  local_a0[4] = local_a0[0];
  local_a0[7] = local_a0[3];
  local_a0[6] = local_a0[2];
  if (local_a0[3] == 0) {
    FUN_10024dacc(local_a0 + 4,&DAT_100777c00);
    pcVar10 = *(code **)(lVar15 + 0x38);
    (*pcVar10)(lVar11,1,1,DVar4.unknown);
  }
  else {
    lVar8 = lVar11;
    _swift_dynamicCast(lVar11,local_a0 + 4,PTR___type_metadata_for_Any_1007028c8 + 8,DVar4.unknown,6
                      );
    pcVar10 = *(code **)(lVar15 + 0x38);
    (*pcVar10)(lVar11,(uint)lVar8 ^ 1,1,DVar4.unknown);
    lVar8 = lVar11;
    (**(code **)(lVar15 + 0x30))(lVar11,1,DVar4.unknown);
    if ((int)lVar8 != 1) {
      pcVar12 = *(code **)(lVar15 + 0x20);
      (*pcVar12)(lVar14,lVar11,DVar4.unknown);
      (*pcVar12)(param_1,lVar14,DVar4.unknown);
LAB_10048880c:
      uVar9 = 0;
      goto LAB_100488814;
    }
  }
  FUN_10024dacc(lVar11,&DAT_100778d78);
  uVar9 = 1;
LAB_100488814:
  (*pcVar10)(param_1,uVar9,1,DVar4.unknown);
  return;
}

