// rea decompile_all
// name: FUN_1004e9fec
// address: 0x1004e9fec
// body: available
// range: 0x1004e9fec-0x1004ea4c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined *
FUN_1004e9fec(double param_1,undefined *param_2,long param_3,undefined8 param_4,Calendar param_5)

{
  int iVar1;
  Date from;
  Component CVar2;
  undefined *puVar3;
  code *pcVar4;
  long lVar5;
  Date DVar6;
  undefined7 extraout_var;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  ulong uVar11;
  long extraout_x12;
  undefined *puVar12;
  long lVar13;
  long lVar14;
  code *pcVar15;
  Date to;
  long lVar16;
  long lVar17;
  long lVar18;
  long alStack_d0 [2];
  undefined *local_c0;
  long local_b8;
  undefined *local_b0;
  Date local_a8;
  long local_a0;
  Set<Component> local_98;
  undefined *local_90;
  
  puVar3 = (undefined *)0x0;
  local_a0 = param_3;
  local_98.unknown = param_2;
  FUN_1004cc158();
  local_c0 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar17 = (long)alStack_d0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  pcVar4 = (code *)Foundation::Calendar::typeMetadataAccessor();
  lVar16 = *(long *)(pcVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  lVar18 = lVar17 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_b0 = (undefined *)Foundation::DateComponents::typeMetadataAccessor();
  local_b8 = *(long *)(local_b0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b8 + 0x40));
  lVar13 = lVar18 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_10077a800;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  puVar12 = (undefined *)(lVar13 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  lVar5 = 0;
  FUN_1004c74cc();
  lVar14 = *(long *)(lVar5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  local_a8.unknown = puVar12 + -(extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  to.unknown = puVar12 + -(extraout_x8_03 + 0xfU & 0xfffffffffffffff0) + -extraout_x12;
  FUN_10023643c(local_a0,puVar12,&DAT_10077a800);
  pcVar15 = *(code **)(lVar14 + 0x30);
  puVar3 = puVar12;
  (*pcVar15)(puVar12,1,lVar5);
  if ((int)puVar3 == 1) {
    Foundation::Date::init();
    if (DAT_10077a4f8 != -1) {
      _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
    }
    puVar3 = local_c0;
    FUN_100009074(local_c0,&DAT_1007844a8);
    param_5.unknown = (undefined *)0x0;
    _swift_beginAccess();
    FUN_1004ad154(puVar3,to.unknown + *(int *)(lVar5 + 0x14));
    *(undefined8 *)(to.unknown + *(int *)(lVar5 + 0x18)) = 0;
    DVar6.unknown = puVar12;
    (*pcVar15)(puVar12,1,lVar5);
    if ((int)DVar6.unknown != 1) {
      FUN_10024dacc(puVar12,&DAT_10077a800);
      DVar6.unknown = puVar12;
    }
  }
  else {
    FUN_1004b3e30(puVar12,to.unknown);
    DVar6.unknown = puVar12;
  }
  from.unknown = local_a8.unknown;
  Foundation::Date::addingTimeInterval(-param_1,DVar6);
  iVar1 = *(int *)(lVar5 + 0x14);
  FUN_1004ad154(to.unknown + iVar1,from.unknown + iVar1);
  *(undefined8 *)(from.unknown + *(int *)(lVar5 + 0x18)) = 0;
  FUN_1004ad154(from.unknown + iVar1,lVar17);
  (**(code **)(lVar16 + 0x20))(lVar18,lVar17,pcVar4);
  Foundation::Calendar::dateComponents(local_98,from,to,param_5);
  (**(code **)(lVar16 + 8))(lVar18);
  puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_1004c5af4();
  if (DAT_10077a4e8 != -1) {
    pcVar4 = FUN_1004e6664;
    _swift_once(&DAT_10077a4e8);
  }
  lVar14 = DAT_100784498;
  lVar5 = *(long *)(DAT_100784498 + 0x10);
  if (lVar5 != 0) {
    local_c0 = to.unknown;
    CVar2 = Foundation::Calendar::Component::typeMetadataAccessor();
    local_98.unknown = (undefined *)CONCAT71(extraout_var,CVar2.value);
    local_a0 = *(long *)(local_98.unknown + -8);
    puVar12 = (undefined *)
              (lVar14 + ((ulong)*(byte *)(local_a0 + 0x50) + 0x20 &
                        ((ulong)*(byte *)(local_a0 + 0x50) ^ 0xffffffffffffffff)));
    lVar16 = *(long *)(local_a0 + 0x48);
    alStack_d0[1] = lVar14;
    _swift_bridgeObjectRetain(lVar14);
    do {
      puVar7 = puVar12;
      Foundation::DateComponents::_value((Component)(__int8)puVar12,(DateComponents)pcVar4);
      puVar10 = pcVar4;
      if ((((ulong)pcVar4 & 1) == 0) && (puVar7 != (undefined *)0x7fffffffffffffff)) {
        puVar8 = puVar3;
        _swift_isUniquelyReferenced_nonNull_native();
        puVar9 = puVar12;
        local_90 = puVar3;
        FUN_1004ad220();
        uVar11 = (ulong)~(uint)pcVar4 & 1;
        lVar14 = *(long *)(puVar3 + 0x10) + uVar11;
        if (SCARRY8(*(long *)(puVar3 + 0x10),uVar11)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x1004ea484);
          (*pcVar4)();
        }
        if (*(long *)(puVar3 + 0x18) < lVar14) {
          FUN_1004ad628(lVar14);
          puVar9 = puVar12;
          FUN_1004ad220();
          puVar10 = puVar8;
          puVar3 = local_90;
          if (((uint)pcVar4 & 1) != ((uint)puVar8 & 1)) {
            Swift::_KEY_TYPE_OF_DICTIONARY_VIOLATES_HASHABLE_REQUIREMENTS();
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x1004ea4c4);
            (*pcVar4)();
          }
        }
        else {
          puVar10 = pcVar4;
          puVar3 = local_90;
          if (((ulong)puVar8 & 1) == 0) {
            FUN_1004ad3cc();
            puVar3 = local_90;
          }
        }
        local_90 = puVar3;
        if (((ulong)pcVar4 & 1) == 0) {
          *(ulong *)(puVar3 + ((ulong)puVar9 >> 6) * 8 + 0x40) =
               *(ulong *)(puVar3 + ((ulong)puVar9 >> 6) * 8 + 0x40) | 1L << ((ulong)puVar9 & 0x3f);
          puVar10 = puVar12;
          (**(code **)(local_a0 + 0x10))
                    (*(long *)(puVar3 + 0x30) + (long)puVar9 * lVar16,puVar12,local_98.unknown);
          *(undefined **)(*(long *)(puVar3 + 0x38) + (long)puVar9 * 8) = puVar7;
          if (SCARRY8(*(long *)(puVar3 + 0x10),1)) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x1004ea488);
            (*pcVar4)();
          }
          *(long *)(puVar3 + 0x10) = *(long *)(puVar3 + 0x10) + 1;
        }
        else {
          *(undefined **)(*(long *)(puVar3 + 0x38) + (long)puVar9 * 8) = puVar7;
        }
      }
      puVar12 = puVar12 + lVar16;
      lVar5 = lVar5 + -1;
      pcVar4 = (code *)puVar10;
    } while (lVar5 != 0);
    _swift_bridgeObjectRelease(alStack_d0[1]);
    to.unknown = local_c0;
  }
  (**(code **)(local_b8 + 8))(lVar13,local_b0);
  FUN_100014e90(local_a8.unknown,FUN_1004c74cc);
  FUN_100014e90(to.unknown,FUN_1004c74cc);
  return puVar3;
}

