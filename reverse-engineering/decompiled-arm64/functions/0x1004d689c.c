// rea decompile_all
// name: FUN_1004d689c
// address: 0x1004d689c
// body: available
// range: 0x1004d689c-0x1004d6c3f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1004d689c(undefined *param_1,long param_2,undefined8 param_3,Calendar param_4)

{
  undefined8 uVar1;
  code *pcVar2;
  Component CVar3;
  DateComponents DVar4;
  long lVar5;
  Calendar CVar6;
  undefined *puVar7;
  undefined7 extraout_var;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  ulong uVar11;
  long lVar12;
  Date unaff_x20;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  Date to;
  undefined *puVar17;
  undefined1 auStack_b0 [8];
  long local_a8;
  undefined *local_a0;
  long local_98;
  long local_90;
  undefined *local_88;
  long local_80;
  Set<Component> local_78;
  code *local_70;
  undefined *local_68;
  
  local_78.unknown = param_1;
  local_70 = (code *)Foundation::Date::typeMetadataAccessor();
  lVar15 = *(long *)(local_70 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  to.unknown = auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  DVar4 = Foundation::DateComponents::typeMetadataAccessor();
  local_80 = *(long *)(DVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_80 + 0x40));
  lVar13 = (long)to.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar5 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar5 + -8) + 0x40));
  lVar14 = lVar13 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  CVar6 = Foundation::Calendar::typeMetadataAccessor();
  lVar12 = *(long *)(CVar6.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  lVar16 = lVar14 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  lVar5 = 0;
  FUN_1004c74cc();
  FUN_100009368(unaff_x20.unknown + *(int *)(lVar5 + 0x14),lVar14,FUN_1004cc158);
  local_90 = lVar12;
  local_88 = CVar6.unknown;
  (**(code **)(lVar12 + 0x20))(lVar16,lVar14,CVar6.unknown);
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  lVar5 = *(long *)(param_2 + 0x20);
  FUN_10003655c(param_2,uVar1);
  (**(code **)(lVar5 + 0xd8))(to.unknown,uVar1,lVar5);
  local_98 = lVar16;
  Foundation::Calendar::dateComponents(local_78,unaff_x20,to,param_4);
  pcVar2 = local_70;
  (**(code **)(lVar15 + 8))(to.unknown);
  puVar7 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_1004c5af4();
  if (DAT_10077a4e8 != -1) {
    pcVar2 = FUN_1004e6664;
    _swift_once(&DAT_10077a4e8);
  }
  lVar12 = DAT_100784498;
  lVar5 = *(long *)(DAT_100784498 + 0x10);
  if (lVar5 != 0) {
    local_a0 = DVar4.unknown;
    CVar3 = Foundation::Calendar::Component::typeMetadataAccessor();
    local_70 = (code *)CONCAT71(extraout_var,CVar3.value);
    local_78.unknown = *(undefined **)(local_70 + -8);
    puVar17 = (undefined *)
              (lVar12 + ((ulong)(byte)local_78.unknown[0x50] + 0x20 &
                        ((ulong)(byte)local_78.unknown[0x50] ^ 0xffffffffffffffff)));
    lVar14 = *(long *)(local_78.unknown + 0x48);
    local_a8 = lVar12;
    _swift_bridgeObjectRetain(lVar12);
    do {
      puVar8 = puVar17;
      Foundation::DateComponents::_value((Component)(__int8)puVar17,(DateComponents)pcVar2);
      puVar9 = pcVar2;
      if ((((ulong)pcVar2 & 1) == 0) && (puVar8 != (undefined *)0x7fffffffffffffff)) {
        puVar9 = puVar7;
        _swift_isUniquelyReferenced_nonNull_native();
        puVar10 = puVar17;
        local_68 = puVar7;
        FUN_1004ad220();
        uVar11 = (ulong)~(uint)pcVar2 & 1;
        if (SCARRY8(*(long *)(puVar7 + 0x10),uVar11)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d6c18);
          (*pcVar2)();
        }
        if (*(long *)(puVar7 + 0x18) < (long)(*(long *)(puVar7 + 0x10) + uVar11)) {
          FUN_1004ad628();
          puVar10 = puVar17;
          FUN_1004ad220();
          puVar7 = local_68;
          if (((uint)pcVar2 & 1) != ((uint)puVar9 & 1)) {
            Swift::_KEY_TYPE_OF_DICTIONARY_VIOLATES_HASHABLE_REQUIREMENTS();
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d6c40);
            (*pcVar2)();
          }
        }
        else {
          uVar11 = (ulong)puVar9 & 1;
          puVar9 = pcVar2;
          puVar7 = local_68;
          if (uVar11 == 0) {
            FUN_1004ad3cc();
            puVar7 = local_68;
          }
        }
        local_68 = puVar7;
        if (((ulong)pcVar2 & 1) == 0) {
          *(ulong *)(puVar7 + ((ulong)puVar10 >> 6) * 8 + 0x40) =
               *(ulong *)(puVar7 + ((ulong)puVar10 >> 6) * 8 + 0x40) | 1L << ((ulong)puVar10 & 0x3f)
          ;
          puVar9 = puVar17;
          (**(code **)(local_78.unknown + 0x10))
                    (*(long *)(puVar7 + 0x30) + (long)puVar10 * lVar14,puVar17,local_70);
          *(undefined **)(*(long *)(puVar7 + 0x38) + (long)puVar10 * 8) = puVar8;
          if (SCARRY8(*(long *)(puVar7 + 0x10),1)) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x1004d6c1c);
            (*pcVar2)();
          }
          *(long *)(puVar7 + 0x10) = *(long *)(puVar7 + 0x10) + 1;
        }
        else {
          *(undefined **)(*(long *)(puVar7 + 0x38) + (long)puVar10 * 8) = puVar8;
        }
      }
      puVar17 = puVar17 + lVar14;
      lVar5 = lVar5 + -1;
      pcVar2 = (code *)puVar9;
    } while (lVar5 != 0);
    _swift_bridgeObjectRelease(local_a8);
    DVar4.unknown = local_a0;
  }
  (**(code **)(local_80 + 8))(lVar13,DVar4.unknown);
  (**(code **)(local_90 + 8))(local_98,local_88);
  return puVar7;
}

