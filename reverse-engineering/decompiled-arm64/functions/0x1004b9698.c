// rea decompile_all
// name: FUN_1004b9698
// address: 0x1004b9698
// body: available
// range: 0x1004b9698-0x1004b989f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004b9698(undefined8 param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  Component CVar2;
  bool bVar3;
  undefined7 extraout_var;
  undefined8 *puVar5;
  long extraout_x8;
  ulong uVar6;
  long *unaff_x20;
  __int64 seed;
  long lVar7;
  undefined1 *puVar8;
  long lVar9;
  code *pcVar10;
  long lVar11;
  long lVar4;
  
  CVar2 = Foundation::Calendar::Component::typeMetadataAccessor();
  lVar4 = CONCAT71(extraout_var,CVar2.value);
  lVar11 = *(long *)(lVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  puVar8 = &stack0xffffffffffffff90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  uVar6 = *(ulong *)(*unaff_x20 + 0x10);
  uVar1 = *(ulong *)(*unaff_x20 + 0x18);
  if ((uVar1 <= uVar6) || ((param_3 & 1) == 0)) {
    if ((param_3 & 1) == 0) {
      if (uVar6 < uVar1) {
        FUN_1004b98a0();
        goto LAB_1004b9824;
      }
      FUN_1004b9ac0(uVar6 + 1);
    }
    else {
      FUN_1004b9de4(uVar6 + 1);
    }
    lVar7 = *unaff_x20;
    seed = *(__int64 *)(lVar7 + 0x28);
    FUN_100002a04(&DAT_10077a7e0,PTR_typeMetadataAccessor_1006fdbc8,
                  PTR_Foundation__Foundation__Calendar__Component_>Swift__Hashable_1006fdbd8);
    param_2 = Swift::Hashable::_rawHashValue(seed);
    uVar6 = -1L << ((ulong)*(byte *)(lVar7 + 0x20) & 0x3f);
    param_2 = param_2 & (uVar6 ^ 0xffffffffffffffff);
    if ((*(ulong *)(lVar7 + 0x38 + (param_2 >> 3 & 0xffffffffffffff8)) >> (param_2 & 0x3f) & 1) != 0
       ) {
      lVar9 = *(long *)(lVar11 + 0x48);
      pcVar10 = *(code **)(lVar11 + 0x10);
      do {
        (*pcVar10)(puVar8,*(long *)(lVar7 + 0x30) + lVar9 * param_2,lVar4);
        puVar5 = &DAT_10077a7e8;
        FUN_100002a04(&DAT_10077a7e8,PTR_typeMetadataAccessor_1006fdbc8,
                      PTR_Foundation__Foundation__Calendar__Component_>Swift__Equatable_1006fdbe0);
        bVar3 = Swift::Equatable::___infix(puVar8,param_1,lVar4,puVar5);
        (**(code **)(lVar11 + 8))(puVar8,lVar4);
        if (bVar3) {
          Swift::_ELEMENT_TYPE_OF_SET_VIOLATES_HASHABLE_REQUIREMENTS();
                    /* WARNING: Does not return */
          pcVar10 = (code *)SoftwareBreakpoint(1,0x1004b98a0);
          (*pcVar10)();
        }
        param_2 = param_2 + 1 & ~uVar6;
      } while ((*(ulong *)(lVar7 + 0x38 + (param_2 >> 3 & 0xffffffffffffff8)) >> (param_2 & 0x3f) &
               1) != 0);
    }
  }
LAB_1004b9824:
  lVar9 = *unaff_x20;
  lVar7 = lVar9 + (param_2 >> 6) * 8;
  *(ulong *)(lVar7 + 0x38) = *(ulong *)(lVar7 + 0x38) | 1L << (param_2 & 0x3f);
  (**(code **)(lVar11 + 0x20))
            (*(long *)(lVar9 + 0x30) + *(long *)(lVar11 + 0x48) * param_2,param_1,lVar4);
  if (!SCARRY8(*(long *)(lVar9 + 0x10),1)) {
    *(long *)(lVar9 + 0x10) = *(long *)(lVar9 + 0x10) + 1;
    return;
  }
                    /* WARNING: Does not return */
  pcVar10 = (code *)SoftwareBreakpoint(1,0x1004b9894);
  (*pcVar10)();
}

