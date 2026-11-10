// rea decompile_all
// name: FUN_1004ad9d0
// address: 0x1004ad9d0
// body: available
// range: 0x1004ad9d0-0x1004adc37 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1004ad9d0(long param_1)

{
  ulong uVar1;
  Component CVar2;
  bool bVar3;
  undefined7 extraout_var;
  _SetStorage *this;
  undefined *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long extraout_x8;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long extraout_x12;
  __int64 seed;
  undefined1 *puVar12;
  long lVar13;
  long lVar14;
  undefined *capacity;
  long lVar15;
  code *pcVar16;
  undefined1 auStack_90 [8];
  undefined *local_88;
  long local_80;
  undefined *local_78;
  code *local_70;
  undefined *local_68;
  long lVar4;
  
  CVar2 = Foundation::Calendar::Component::typeMetadataAccessor();
  lVar4 = CONCAT71(extraout_var,CVar2.value);
  lVar15 = *(long *)(lVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  puVar12 = auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = (long)puVar12 - extraout_x12;
  capacity = *(undefined **)(param_1 + 0x10);
  puVar5 = PTR___swiftEmptySetSingleton_1007028f8;
  if (capacity != (undefined *)0x0) {
    this = (_SetStorage *)&DAT_10077a7f0;
    FUN_1001be828();
    puVar5 = capacity;
    Swift::_SetStorage::_allocate(this,(__int64)capacity);
    local_78 = (undefined *)0x0;
    local_68 = puVar5 + 0x38;
    local_80 = param_1 + ((ulong)*(byte *)(lVar15 + 0x50) + 0x20 &
                         ((ulong)*(byte *)(lVar15 + 0x50) ^ 0xffffffffffffffff));
    lVar14 = *(long *)(lVar15 + 0x48);
    local_70 = *(code **)(lVar15 + 0x10);
    local_88 = capacity;
    do {
      (*local_70)(lVar13,local_80 + lVar14 * (long)local_78,lVar4);
      seed = *(__int64 *)(puVar5 + 0x28);
      FUN_100002a04(&DAT_10077a7e0,PTR_typeMetadataAccessor_1006fdbc8,
                    PTR_Foundation__Foundation__Calendar__Component_>Swift__Hashable_1006fdbd8);
      uVar6 = Swift::Hashable::_rawHashValue(seed);
      uVar8 = -1L << ((ulong)(byte)puVar5[0x20] & 0x3f);
      uVar6 = uVar6 & (uVar8 ^ 0xffffffffffffffff);
      uVar9 = uVar6 >> 6;
      uVar10 = *(ulong *)(local_68 + uVar9 * 8);
      uVar11 = 1L << (uVar6 & 0x3f);
      uVar1 = uVar11 & uVar10;
      while (uVar1 != 0) {
        (*local_70)(puVar12,*(long *)(puVar5 + 0x30) + uVar6 * lVar14,lVar4);
        puVar7 = &DAT_10077a7e8;
        FUN_100002a04(&DAT_10077a7e8,PTR_typeMetadataAccessor_1006fdbc8,
                      PTR_Foundation__Foundation__Calendar__Component_>Swift__Equatable_1006fdbe0);
        bVar3 = Swift::Equatable::___infix(puVar12,lVar13,lVar4,puVar7);
        pcVar16 = *(code **)(lVar15 + 8);
        (*pcVar16)(puVar12,lVar4);
        if (bVar3) {
          (*pcVar16)(lVar13,lVar4);
          capacity = local_88;
          goto LAB_1004adaac;
        }
        uVar6 = uVar6 + 1 & ~uVar8;
        uVar9 = uVar6 >> 6;
        uVar10 = *(ulong *)(local_68 + uVar9 * 8);
        uVar11 = 1L << (uVar6 & 0x3f);
        capacity = local_88;
        uVar1 = uVar10 & uVar11;
      }
      *(ulong *)(local_68 + uVar9 * 8) = uVar11 | uVar10;
      (**(code **)(lVar15 + 0x20))(*(long *)(puVar5 + 0x30) + uVar6 * lVar14,lVar13,lVar4);
      if (SCARRY8(*(long *)(puVar5 + 0x10),1)) {
                    /* WARNING: Does not return */
        pcVar16 = (code *)SoftwareBreakpoint(1,0x1004adc38);
        (*pcVar16)();
      }
      *(long *)(puVar5 + 0x10) = *(long *)(puVar5 + 0x10) + 1;
LAB_1004adaac:
      local_78 = local_78 + 1;
    } while (local_78 != capacity);
  }
  return puVar5;
}

