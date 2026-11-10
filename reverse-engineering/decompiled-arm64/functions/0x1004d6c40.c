// rea decompile_all
// name: FUN_1004d6c40
// address: 0x1004d6c40
// body: available
// range: 0x1004d6c40-0x1004d7013 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1004d6c40(undefined *param_1,long param_2,undefined8 param_3,undefined *param_4)

{
  undefined8 uVar1;
  code *pcVar2;
  Component CVar3;
  long lVar4;
  Calendar CVar5;
  undefined *puVar6;
  undefined7 extraout_var;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  Calendar CVar11;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  ulong uVar12;
  long extraout_x12;
  code *pcVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  Date to;
  Date from;
  undefined *puVar17;
  undefined1 auStack_b0 [8];
  long local_a8;
  undefined *puStack_a0;
  long local_98;
  undefined *puStack_90;
  long local_88;
  long local_80;
  Set<Component> local_78;
  code *local_70;
  undefined *local_68;
  
  CVar11.unknown = param_4;
  local_88 = param_2;
  local_78.unknown = param_1;
  local_70 = (code *)Foundation::Date::typeMetadataAccessor();
  local_80 = *(long *)(local_70 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_80 + 0x40));
  to.unknown = auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  from.unknown = to.unknown + -extraout_x12;
  puStack_90 = (undefined *)Foundation::DateComponents::typeMetadataAccessor();
  local_98 = *(long *)(puStack_90 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_98 + 0x40));
  lVar14 = (long)from.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar4 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar4 + -8) + 0x40));
  lVar16 = lVar14 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  CVar5 = Foundation::Calendar::typeMetadataAccessor();
  lVar4 = *(long *)(CVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar4 + 0x40));
  lVar15 = lVar16 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  (**(code **)(param_4 + 0xe0))(lVar16,param_3,param_4);
  local_a8 = lVar4;
  puStack_a0 = CVar5.unknown;
  (**(code **)(lVar4 + 0x20))(lVar15,lVar16,CVar5.unknown);
  (**(code **)(param_4 + 0xd8))(from.unknown,param_3,param_4);
  uVar1 = *(undefined8 *)(local_88 + 0x18);
  lVar4 = *(long *)(local_88 + 0x20);
  FUN_10003655c(local_88,uVar1);
  (**(code **)(lVar4 + 0xd8))(to.unknown,uVar1,lVar4);
  local_88 = lVar15;
  Foundation::Calendar::dateComponents(local_78,from,to,CVar11);
  pcVar2 = local_70;
  pcVar13 = *(code **)(local_80 + 8);
  (*pcVar13)(to.unknown,local_70);
  (*pcVar13)(from.unknown);
  puVar6 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_1004c5af4();
  if (DAT_10077a4e8 != -1) {
    pcVar2 = FUN_1004e6664;
    _swift_once(&DAT_10077a4e8);
  }
  lVar15 = DAT_100784498;
  lVar4 = *(long *)(DAT_100784498 + 0x10);
  if (lVar4 != 0) {
    CVar3 = Foundation::Calendar::Component::typeMetadataAccessor();
    local_70 = (code *)CONCAT71(extraout_var,CVar3.value);
    local_78.unknown = *(undefined **)(local_70 + -8);
    puVar17 = (undefined *)
              (lVar15 + ((ulong)(byte)local_78.unknown[0x50] + 0x20 &
                        ((ulong)(byte)local_78.unknown[0x50] ^ 0xffffffffffffffff)));
    lVar16 = *(long *)(local_78.unknown + 0x48);
    local_80 = lVar15;
    _swift_bridgeObjectRetain(lVar15);
    do {
      puVar7 = puVar17;
      Foundation::DateComponents::_value((Component)(__int8)puVar17,(DateComponents)pcVar2);
      puVar10 = pcVar2;
      if ((((ulong)pcVar2 & 1) == 0) && (puVar7 != (undefined *)0x7fffffffffffffff)) {
        puVar8 = puVar6;
        _swift_isUniquelyReferenced_nonNull_native();
        puVar9 = puVar17;
        local_68 = puVar6;
        FUN_1004ad220();
        uVar12 = (ulong)~(uint)pcVar2 & 1;
        lVar15 = *(long *)(puVar6 + 0x10) + uVar12;
        if (SCARRY8(*(long *)(puVar6 + 0x10),uVar12)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d6fec);
          (*pcVar2)();
        }
        if (*(long *)(puVar6 + 0x18) < lVar15) {
          FUN_1004ad628(lVar15);
          puVar9 = puVar17;
          FUN_1004ad220();
          puVar10 = puVar8;
          puVar6 = local_68;
          if (((uint)pcVar2 & 1) != ((uint)puVar8 & 1)) {
            Swift::_KEY_TYPE_OF_DICTIONARY_VIOLATES_HASHABLE_REQUIREMENTS();
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d7014);
            (*pcVar2)();
          }
        }
        else {
          puVar10 = pcVar2;
          puVar6 = local_68;
          if (((ulong)puVar8 & 1) == 0) {
            FUN_1004ad3cc();
            puVar6 = local_68;
          }
        }
        local_68 = puVar6;
        if (((ulong)pcVar2 & 1) == 0) {
          *(ulong *)(puVar6 + ((ulong)puVar9 >> 6) * 8 + 0x40) =
               *(ulong *)(puVar6 + ((ulong)puVar9 >> 6) * 8 + 0x40) | 1L << ((ulong)puVar9 & 0x3f);
          puVar10 = puVar17;
          (**(code **)(local_78.unknown + 0x10))
                    (*(long *)(puVar6 + 0x30) + (long)puVar9 * lVar16,puVar17,local_70);
          *(undefined **)(*(long *)(puVar6 + 0x38) + (long)puVar9 * 8) = puVar7;
          if (SCARRY8(*(long *)(puVar6 + 0x10),1)) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d6ff0);
            (*pcVar2)();
          }
          *(long *)(puVar6 + 0x10) = *(long *)(puVar6 + 0x10) + 1;
        }
        else {
          *(undefined **)(*(long *)(puVar6 + 0x38) + (long)puVar9 * 8) = puVar7;
        }
      }
      puVar17 = puVar17 + lVar16;
      lVar4 = lVar4 + -1;
      pcVar2 = (code *)puVar10;
    } while (lVar4 != 0);
    _swift_bridgeObjectRelease(local_80);
  }
  (**(code **)(local_98 + 8))(lVar14,puStack_90);
  (**(code **)(local_a8 + 8))(local_88,puStack_a0);
  return puVar6;
}

