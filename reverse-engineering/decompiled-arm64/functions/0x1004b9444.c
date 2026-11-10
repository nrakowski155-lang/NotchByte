// rea decompile_all
// name: FUN_1004b9444
// address: 0x1004b9444
// body: available
// range: 0x1004b9444-0x1004b9697 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1004b9444(undefined8 param_1,undefined8 param_2)

{
  Component CVar1;
  bool bVar2;
  undefined7 extraout_var;
  ulong uVar4;
  undefined8 *puVar5;
  long extraout_x8;
  ulong uVar6;
  __int64 seed;
  long *unaff_x20;
  code *pcVar7;
  code *pcVar8;
  long lVar9;
  long lVar10;
  undefined1 *puVar11;
  long lVar12;
  long lVar13;
  long lVar3;
  
  CVar1 = Foundation::Calendar::Component::typeMetadataAccessor();
  lVar3 = CONCAT71(extraout_var,CVar1.value);
  lVar9 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(undefined8 *)(lVar9 + 0x40),lVar3,PTR_typeMetadataAccessor_1006fdbc8);
  puVar11 = &stack0xffffffffffffff70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar12 = *unaff_x20;
  seed = *(__int64 *)(lVar12 + 0x28);
  FUN_100002a04(&DAT_10077a7e0);
  _swift_bridgeObjectRetain(lVar12);
  uVar4 = Swift::Hashable::_rawHashValue(seed);
  uVar6 = -1L << ((ulong)*(byte *)(lVar12 + 0x20) & 0x3f);
  uVar4 = uVar4 & (uVar6 ^ 0xffffffffffffffff);
  if ((*(ulong *)(lVar12 + 0x38 + (uVar4 >> 3 & 0xffffffffffffff8)) >> (uVar4 & 0x3f) & 1) == 0) {
    _swift_bridgeObjectRelease(lVar12);
    pcVar7 = *(code **)(lVar9 + 0x10);
  }
  else {
    lVar13 = *(long *)(lVar9 + 0x48);
    pcVar7 = *(code **)(lVar9 + 0x10);
    do {
      lVar10 = lVar13 * uVar4;
      (*pcVar7)(puVar11,*(long *)(lVar12 + 0x30) + lVar10,lVar3);
      puVar5 = &DAT_10077a7e8;
      FUN_100002a04(&DAT_10077a7e8,PTR_typeMetadataAccessor_1006fdbc8,
                    PTR_Foundation__Foundation__Calendar__Component_>Swift__Equatable_1006fdbe0);
      bVar2 = Swift::Equatable::___infix(puVar11,param_2,lVar3,puVar5);
      pcVar8 = *(code **)(lVar9 + 8);
      (*pcVar8)(puVar11,lVar3);
      if (bVar2) {
        _swift_bridgeObjectRelease(lVar12);
        (*pcVar8)(param_2,lVar3);
        (*pcVar7)(param_1,*(long *)(lVar12 + 0x30) + lVar10,lVar3);
        return 0;
      }
      uVar4 = uVar4 + 1 & ~uVar6;
    } while ((*(ulong *)(lVar12 + 0x38 + (uVar4 >> 3 & 0xffffffffffffff8)) >> (uVar4 & 0x3f) & 1) !=
             0);
    _swift_bridgeObjectRelease(lVar12);
  }
  lVar12 = *unaff_x20;
  _swift_isUniquelyReferenced_nonNull_native(lVar12);
  (*pcVar7)(puVar11,param_2,lVar3);
  lVar13 = *unaff_x20;
  FUN_1004b9698(puVar11,uVar4,lVar12);
  *unaff_x20 = lVar13;
  (**(code **)(lVar9 + 0x20))(param_1,param_2,lVar3);
  return 1;
}

