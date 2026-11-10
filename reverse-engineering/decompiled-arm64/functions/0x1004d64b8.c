// rea decompile_all
// name: thunk_FUN_1004d64bc
// address: 0x1004d64b8
// body: available
// range: 0x1004d64b8-0x1004d64bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * thunk_FUN_1004d64bc(undefined *param_1,long param_2)

{
  undefined8 uVar1;
  Component CVar2;
  code *pcVar3;
  long lVar4;
  Calendar CVar5;
  undefined *puVar6;
  undefined7 extraout_var;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  Calendar CVar10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  ulong uVar11;
  Date unaff_x20;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  Date to;
  undefined *puVar16;
  long lVar17;
  long lStack_c0;
  long lStack_b8;
  undefined *puStack_b0;
  long lStack_a8;
  undefined *puStack_a0;
  Set<Component> SStack_98;
  
  SStack_98.unknown = param_1;
  pcVar3 = (code *)Foundation::Date::typeMetadataAccessor();
  lVar14 = *(long *)(pcVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  to.unknown = (undefined *)((long)&lStack_c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puStack_a0 = (undefined *)Foundation::DateComponents::typeMetadataAccessor();
  lStack_a8 = *(long *)(puStack_a0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lStack_a8 + 0x40));
  lVar12 = (long)to.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar4 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar4 + -8) + 0x40));
  lVar17 = lVar12 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  CVar5 = Foundation::Calendar::typeMetadataAccessor();
  lVar13 = *(long *)(CVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  lVar15 = lVar17 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  FUN_100009074(lVar4,&DAT_1007844a8);
  CVar10.unknown = (undefined *)0x0;
  _swift_beginAccess();
  FUN_100009368(lVar4,lVar17,FUN_1004cc158);
  (**(code **)(lVar13 + 0x20))(lVar15,lVar17,CVar5.unknown);
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  lVar4 = *(long *)(param_2 + 0x20);
  FUN_10003655c(param_2,uVar1);
  (**(code **)(lVar4 + 0xd8))(to.unknown,uVar1,lVar4);
  Foundation::Calendar::dateComponents(SStack_98,unaff_x20,to,CVar10);
  (**(code **)(lVar14 + 8))(to.unknown);
  puVar6 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_1004c5af4();
  if (DAT_10077a4e8 != -1) {
    pcVar3 = FUN_1004e6664;
    _swift_once(&DAT_10077a4e8);
  }
  lVar14 = DAT_100784498;
  lVar4 = *(long *)(DAT_100784498 + 0x10);
  if (lVar4 != 0) {
    lStack_b8 = lVar15;
    puStack_b0 = CVar5.unknown;
    CVar2 = Foundation::Calendar::Component::typeMetadataAccessor();
    SStack_98.unknown = *(undefined **)(CONCAT71(extraout_var,CVar2.value) + -8);
    puVar16 = (undefined *)
              (lVar14 + ((ulong)(byte)SStack_98.unknown[0x50] + 0x20 &
                        ((ulong)(byte)SStack_98.unknown[0x50] ^ 0xffffffffffffffff)));
    lVar15 = *(long *)(SStack_98.unknown + 0x48);
    lStack_c0 = lVar14;
    _swift_bridgeObjectRetain(lVar14);
    do {
      puVar7 = puVar16;
      Foundation::DateComponents::_value((Component)(__int8)puVar16,(DateComponents)pcVar3);
      puVar8 = pcVar3;
      if ((((ulong)pcVar3 & 1) == 0) && (puVar7 != (undefined *)0x7fffffffffffffff)) {
        puVar8 = puVar6;
        _swift_isUniquelyReferenced_nonNull_native();
        puVar9 = puVar16;
        FUN_1004ad220();
        uVar11 = (ulong)~(uint)pcVar3 & 1;
        if (SCARRY8(*(long *)(puVar6 + 0x10),uVar11)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1004d685c);
          (*pcVar3)();
        }
        if (*(long *)(puVar6 + 0x18) < (long)(*(long *)(puVar6 + 0x10) + uVar11)) {
          FUN_1004ad628();
          puVar9 = puVar16;
          FUN_1004ad220();
          if (((uint)pcVar3 & 1) != ((uint)puVar8 & 1)) {
            Swift::_KEY_TYPE_OF_DICTIONARY_VIOLATES_HASHABLE_REQUIREMENTS();
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x1004d689c);
            (*pcVar3)();
          }
        }
        else {
          uVar11 = (ulong)puVar8 & 1;
          puVar8 = pcVar3;
          if (uVar11 == 0) {
            FUN_1004ad3cc();
          }
        }
        if (((ulong)pcVar3 & 1) == 0) {
          *(ulong *)(puVar6 + ((ulong)puVar9 >> 6) * 8 + 0x40) =
               *(ulong *)(puVar6 + ((ulong)puVar9 >> 6) * 8 + 0x40) | 1L << ((ulong)puVar9 & 0x3f);
          puVar8 = puVar16;
          (**(code **)(SStack_98.unknown + 0x10))
                    (*(long *)(puVar6 + 0x30) + (long)puVar9 * lVar15,puVar16,
                     CONCAT71(extraout_var,CVar2.value));
          *(undefined **)(*(long *)(puVar6 + 0x38) + (long)puVar9 * 8) = puVar7;
          if (SCARRY8(*(long *)(puVar6 + 0x10),1)) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x1004d6860);
            (*pcVar3)();
          }
          *(long *)(puVar6 + 0x10) = *(long *)(puVar6 + 0x10) + 1;
        }
        else {
          *(undefined **)(*(long *)(puVar6 + 0x38) + (long)puVar9 * 8) = puVar7;
        }
      }
      puVar16 = puVar16 + lVar15;
      lVar4 = lVar4 + -1;
      pcVar3 = (code *)puVar8;
    } while (lVar4 != 0);
    _swift_bridgeObjectRelease(lStack_c0);
    lVar15 = lStack_b8;
    CVar5.unknown = puStack_b0;
  }
  (**(code **)(lStack_a8 + 8))(lVar12,puStack_a0);
  (**(code **)(lVar13 + 8))(lVar15,CVar5.unknown);
  return puVar6;
}

