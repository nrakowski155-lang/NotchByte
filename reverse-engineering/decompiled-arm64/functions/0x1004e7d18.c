// rea decompile_all
// name: FUN_1004e7d18
// address: 0x1004e7d18
// body: available
// range: 0x1004e7d18-0x1004e83cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1004e7d18(undefined *param_1,undefined8 param_2)

{
  code *pcVar1;
  Component CVar2;
  Calendar CVar3;
  undefined *puVar4;
  undefined7 extraout_var;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long extraout_x8;
  long extraout_x8_00;
  long lVar9;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar10;
  long extraout_x8_03;
  long extraout_x8_04;
  Date DVar11;
  undefined *puVar12;
  long lVar13;
  ulong uVar14;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  DateComponents unaff_x20;
  long lVar15;
  long lVar16;
  Date from;
  code *pcVar17;
  long lVar18;
  code *pcVar19;
  code *local_120;
  long local_118;
  undefined *local_110;
  Set<Component> local_108;
  code *local_100;
  long local_f8;
  long local_f0;
  Date local_e8;
  undefined *local_e0;
  Date local_d8;
  undefined *local_d0;
  long local_c8;
  undefined1 auStack_90 [24];
  long local_78;
  long local_70;
  
  local_108.unknown = param_1;
  local_110 = (undefined *)Foundation::DateComponents::typeMetadataAccessor();
  local_118 = *(long *)(local_110 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_118 + 0x40));
  lVar15 = (long)&local_120 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar12 = &DAT_10077a7f8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar12 + -8) + 0x40));
  lVar9 = lVar15 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_f0 = lVar9;
  local_e0 = (undefined *)Foundation::Date::typeMetadataAccessor();
  local_f8 = *(long *)(local_e0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_f8 + 0x40));
  DVar11.unknown = (undefined *)(lVar9 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar12 = DVar11.unknown + -extraout_x12;
  local_d8.unknown = puVar12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = 0;
  local_e8.unknown = puVar12 + -extraout_x12_00;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar9 + -8) + 0x40));
  lVar10 = (long)(puVar12 + -extraout_x12_00) - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar12 = &DAT_10077a880;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar12 + -8) + 0x40));
  lVar16 = lVar10 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  CVar3 = Foundation::Calendar::typeMetadataAccessor();
  lVar18 = *(long *)(CVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar18 + 0x40));
  lVar13 = lVar16 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  local_100 = (code *)lVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_c8 = lVar13 - extraout_x12_01;
  FUN_1004e864c(param_2,auStack_90);
  local_d0 = CVar3.unknown;
  if (local_78 == 0) {
    FUN_10024dacc(auStack_90,&DAT_10077a8c0);
    (**(code **)(lVar18 + 0x38))(lVar16,1,1,CVar3.unknown);
  }
  else {
    FUN_10003655c(auStack_90,local_78);
    (**(code **)(local_70 + 8))(lVar16,local_78,local_70);
    (**(code **)(lVar18 + 0x38))(lVar16,0,1,CVar3.unknown);
    FUN_100009f08(auStack_90);
    lVar13 = lVar16;
    (**(code **)(lVar18 + 0x30))(lVar16,1,CVar3.unknown);
    if ((int)lVar13 != 1) {
      pcVar19 = *(code **)(lVar18 + 0x20);
      (*pcVar19)(local_c8,lVar16,CVar3.unknown);
      goto LAB_1004e8060;
    }
  }
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  lVar13 = lVar9;
  FUN_100009074(lVar9,&DAT_1007844a8);
  _swift_beginAccess();
  FUN_1004ad154(lVar13,lVar10);
  pcVar19 = *(code **)(lVar18 + 0x20);
  (*pcVar19)(local_c8,lVar10,CVar3.unknown);
  lVar13 = lVar16;
  (**(code **)(lVar18 + 0x30))(lVar16,1,CVar3.unknown);
  if ((int)lVar13 != 1) {
    FUN_10024dacc(lVar16,&DAT_10077a880);
  }
LAB_1004e8060:
  from.unknown = local_e8.unknown;
  Foundation::Date::init();
  puVar12 = local_e0;
  lVar13 = local_f8;
  (**(code **)(local_f8 + 0x10))(DVar11.unknown,from.unknown,local_e0);
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  FUN_100009074(lVar9,&DAT_1007844a8);
  CVar3.unknown = (undefined *)0x0;
  _swift_beginAccess();
  FUN_1004ad154(lVar9,lVar10);
  puVar4 = local_d0;
  pcVar1 = local_100;
  (*pcVar19)(local_100,lVar10,local_d0);
  lVar9 = local_f0;
  Foundation::Calendar::_date(unaff_x20,DVar11,false,CVar3);
  pcVar17 = *(code **)(lVar18 + 8);
  (*pcVar17)(pcVar1,puVar4);
  pcVar19 = *(code **)(lVar13 + 8);
  (*pcVar19)(DVar11.unknown,puVar12);
  lVar10 = lVar9;
  (**(code **)(lVar13 + 0x30))(lVar9,1,puVar12);
  DVar11.unknown = local_d8.unknown;
  if ((int)lVar10 != 1) {
    local_120 = pcVar19;
    local_100 = pcVar17;
    (**(code **)(lVar13 + 0x20))(local_d8.unknown,lVar9,puVar12);
    pcVar19 = (code *)from.unknown;
    Foundation::Calendar::dateComponents(local_108,from,DVar11,CVar3);
    puVar4 = PTR___swiftEmptyArrayStorage_1007028e8;
    FUN_1004c5af4();
    if (DAT_10077a4e8 != -1) {
      pcVar19 = FUN_1004e6664;
      _swift_once(&DAT_10077a4e8);
    }
    lVar10 = DAT_100784498;
    lVar9 = *(long *)(DAT_100784498 + 0x10);
    if (lVar9 != 0) {
      CVar2 = Foundation::Calendar::Component::typeMetadataAccessor();
      lVar13 = *(long *)(CONCAT71(extraout_var,CVar2.value) + -8);
      puVar12 = (undefined *)
                (lVar10 + ((ulong)*(byte *)(lVar13 + 0x50) + 0x20 &
                          ((ulong)*(byte *)(lVar13 + 0x50) ^ 0xffffffffffffffff)));
      lVar16 = *(long *)(lVar13 + 0x48);
      local_f0 = lVar10;
      _swift_bridgeObjectRetain(lVar10);
      do {
        puVar5 = puVar12;
        Foundation::DateComponents::_value((Component)(__int8)puVar12,(DateComponents)pcVar19);
        puVar8 = pcVar19;
        if ((((ulong)pcVar19 & 1) == 0) && (puVar5 != (undefined *)0x7fffffffffffffff)) {
          puVar6 = puVar4;
          _swift_isUniquelyReferenced_nonNull_native();
          puVar7 = puVar12;
          FUN_1004ad220();
          uVar14 = (ulong)~(uint)pcVar19 & 1;
          lVar10 = *(long *)(puVar4 + 0x10) + uVar14;
          if (SCARRY8(*(long *)(puVar4 + 0x10),uVar14)) {
                    /* WARNING: Does not return */
            pcVar19 = (code *)SoftwareBreakpoint(1,0x1004e8374);
            (*pcVar19)();
          }
          if (*(long *)(puVar4 + 0x18) < lVar10) {
            FUN_1004ad628(lVar10);
            puVar7 = puVar12;
            FUN_1004ad220();
            puVar8 = puVar6;
            if (((uint)pcVar19 & 1) != ((uint)puVar6 & 1)) {
              Swift::_KEY_TYPE_OF_DICTIONARY_VIOLATES_HASHABLE_REQUIREMENTS();
                    /* WARNING: Does not return */
              pcVar19 = (code *)SoftwareBreakpoint(1,0x1004e83d0);
              (*pcVar19)();
            }
          }
          else {
            puVar8 = pcVar19;
            if (((ulong)puVar6 & 1) == 0) {
              FUN_1004ad3cc();
            }
          }
          if (((ulong)pcVar19 & 1) == 0) {
            *(ulong *)(puVar4 + ((ulong)puVar7 >> 6) * 8 + 0x40) =
                 *(ulong *)(puVar4 + ((ulong)puVar7 >> 6) * 8 + 0x40) | 1L << ((ulong)puVar7 & 0x3f)
            ;
            puVar8 = puVar12;
            (**(code **)(lVar13 + 0x10))
                      (*(long *)(puVar4 + 0x30) + (long)puVar7 * lVar16,puVar12,
                       CONCAT71(extraout_var,CVar2.value));
            *(undefined **)(*(long *)(puVar4 + 0x38) + (long)puVar7 * 8) = puVar5;
            if (SCARRY8(*(long *)(puVar4 + 0x10),1)) {
                    /* WARNING: Does not return */
              pcVar19 = (code *)SoftwareBreakpoint(1,0x1004e8378);
              (*pcVar19)();
            }
            *(long *)(puVar4 + 0x10) = *(long *)(puVar4 + 0x10) + 1;
          }
          else {
            *(undefined **)(*(long *)(puVar4 + 0x38) + (long)puVar7 * 8) = puVar5;
          }
        }
        puVar12 = puVar12 + lVar16;
        lVar9 = lVar9 + -1;
        pcVar19 = (code *)puVar8;
      } while (lVar9 != 0);
      _swift_bridgeObjectRelease(local_f0);
      puVar12 = local_e0;
      from.unknown = local_e8.unknown;
    }
    (**(code **)(local_118 + 8))(lVar15,local_110);
    pcVar19 = local_120;
    (*local_120)(local_d8.unknown,puVar12);
    (*pcVar19)(from.unknown,puVar12);
    (*local_100)(local_c8,local_d0);
    return puVar4;
  }
                    /* WARNING: Does not return */
  pcVar19 = (code *)SoftwareBreakpoint(1,0x1004e83c4);
  (*pcVar19)();
}

