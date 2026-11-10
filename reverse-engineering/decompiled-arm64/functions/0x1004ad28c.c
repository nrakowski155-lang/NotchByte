// rea decompile_all
// name: FUN_1004ad28c
// address: 0x1004ad28c
// body: available
// range: 0x1004ad28c-0x1004ad3cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1004ad28c(undefined8 param_1,ulong param_2)

{
  Component CVar1;
  bool bVar2;
  undefined7 extraout_var;
  undefined8 *puVar4;
  long extraout_x8;
  ulong uVar5;
  long unaff_x20;
  code *pcVar6;
  undefined1 *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  undefined1 auVar11 [16];
  undefined1 auStack_70 [8];
  undefined8 local_68;
  long lVar3;
  
  local_68 = param_1;
  CVar1 = Foundation::Calendar::Component::typeMetadataAccessor();
  lVar3 = CONCAT71(extraout_var,CVar1.value);
  lVar10 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  puVar7 = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  uVar5 = -1L << ((ulong)*(byte *)(unaff_x20 + 0x20) & 0x3f);
  param_2 = param_2 & (uVar5 ^ 0xffffffffffffffff);
  if ((*(ulong *)(unaff_x20 + 0x40 + (param_2 >> 3 & 0xffffffffffffff8)) >> (param_2 & 0x3f) & 1) ==
      0) {
    uVar9 = 0;
  }
  else {
    lVar8 = *(long *)(lVar10 + 0x48);
    pcVar6 = *(code **)(lVar10 + 0x10);
    do {
      (*pcVar6)(puVar7,*(long *)(unaff_x20 + 0x30) + lVar8 * param_2,lVar3);
      puVar4 = &DAT_10077a7e8;
      FUN_100002a04(&DAT_10077a7e8,PTR_typeMetadataAccessor_1006fdbc8,
                    PTR_Foundation__Foundation__Calendar__Component_>Swift__Equatable_1006fdbe0);
      bVar2 = Swift::Equatable::___infix(puVar7,local_68,lVar3,puVar4);
      uVar9 = (ulong)bVar2;
      (**(code **)(lVar10 + 8))(puVar7,lVar3);
      if (bVar2) break;
      param_2 = param_2 + 1 & ~uVar5;
    } while ((*(ulong *)(unaff_x20 + 0x40 + (param_2 >> 3 & 0xffffffffffffff8)) >> (param_2 & 0x3f)
             & 1) != 0);
  }
  auVar11._8_8_ = uVar9;
  auVar11._0_8_ = param_2;
  return auVar11;
}

