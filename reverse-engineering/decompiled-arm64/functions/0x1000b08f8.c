// rea decompile_all
// name: FUN_1000b08f8
// address: 0x1000b08f8
// body: available
// range: 0x1000b08f8-0x1000b0b4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1000b08f8(long param_1)

{
  ulong uVar1;
  Component CVar2;
  bool bVar3;
  undefined7 extraout_var;
  _SetStorage *this;
  undefined *puVar5;
  ulong uVar6;
  long extraout_x8;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long extraout_x12;
  __int64 seed;
  undefined1 *puVar11;
  long lVar12;
  long lVar13;
  code *pcVar14;
  long lVar15;
  undefined *puVar16;
  undefined1 auStack_90 [8];
  undefined *local_88;
  long local_80;
  undefined *local_78;
  code *local_70;
  undefined *local_68;
  long lVar4;
  
  CVar2 = Foundation::Calendar::Component::typeMetadataAccessor();
  lVar4 = CONCAT71(extraout_var,CVar2.value);
  lVar13 = *(long *)(lVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  puVar11 = auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = (long)puVar11 - extraout_x12;
  puVar16 = *(undefined **)(param_1 + 0x10);
  puVar5 = PTR___swiftEmptySetSingleton_1007028f8;
  if (puVar16 != (undefined *)0x0) {
    this = (_SetStorage *)&DAT_100763cd8;
    FUN_1000025c4();
    puVar5 = puVar16;
    Swift::_SetStorage::_allocate(this,(__int64)puVar16);
    local_78 = (undefined *)0x0;
    local_68 = puVar5 + 0x38;
    local_80 = param_1 + ((ulong)*(byte *)(lVar13 + 0x50) + 0x20 &
                         ((ulong)*(byte *)(lVar13 + 0x50) ^ 0xffffffffffffffff));
    lVar15 = *(long *)(lVar13 + 0x48);
    local_70 = *(code **)(lVar13 + 0x10);
    local_88 = puVar16;
    do {
      (*local_70)(lVar12,local_80 + lVar15 * (long)local_78,lVar4);
      seed = *(__int64 *)(puVar5 + 0x28);
      FUN_1000b1884(&DAT_100763ce0,
                    PTR_Foundation__Foundation__Calendar__Component_>Swift__Hashable_1006fdbd8);
      uVar6 = Swift::Hashable::_rawHashValue(seed);
      uVar7 = -1L << ((ulong)(byte)puVar5[0x20] & 0x3f);
      uVar6 = uVar6 & (uVar7 ^ 0xffffffffffffffff);
      uVar8 = uVar6 >> 6;
      uVar9 = *(ulong *)(local_68 + uVar8 * 8);
      uVar10 = 1L << (uVar6 & 0x3f);
      uVar1 = uVar10 & uVar9;
      while (uVar1 != 0) {
        (*local_70)(puVar11,*(long *)(puVar5 + 0x30) + uVar6 * lVar15,lVar4);
        puVar16 = &DAT_100763ce8;
        FUN_1000b1884(&DAT_100763ce8,
                      PTR_Foundation__Foundation__Calendar__Component_>Swift__Equatable_1006fdbe0);
        bVar3 = Swift::Equatable::___infix(puVar11,lVar12,lVar4,puVar16);
        pcVar14 = *(code **)(lVar13 + 8);
        (*pcVar14)(puVar11,lVar4);
        if (bVar3) {
          (*pcVar14)(lVar12,lVar4);
          puVar16 = local_88;
          goto LAB_1000b09d4;
        }
        uVar6 = uVar6 + 1 & ~uVar7;
        uVar8 = uVar6 >> 6;
        uVar9 = *(ulong *)(local_68 + uVar8 * 8);
        uVar10 = 1L << (uVar6 & 0x3f);
        puVar16 = local_88;
        uVar1 = uVar9 & uVar10;
      }
      *(ulong *)(local_68 + uVar8 * 8) = uVar10 | uVar9;
      (**(code **)(lVar13 + 0x20))(*(long *)(puVar5 + 0x30) + uVar6 * lVar15,lVar12,lVar4);
      if (SCARRY8(*(long *)(puVar5 + 0x10),1)) {
                    /* WARNING: Does not return */
        pcVar14 = (code *)SoftwareBreakpoint(1,0x1000b0b50);
        (*pcVar14)();
      }
      *(long *)(puVar5 + 0x10) = *(long *)(puVar5 + 0x10) + 1;
LAB_1000b09d4:
      local_78 = local_78 + 1;
    } while (local_78 != puVar16);
  }
  return puVar5;
}

