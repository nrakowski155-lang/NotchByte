// rea decompile_all
// name: FUN_1003b6c7c
// address: 0x1003b6c7c
// body: available
// range: 0x1003b6c7c-0x1003b6e83 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1003b6c7c(double param_1,undefined8 param_2)

{
  bool bVar1;
  Date DVar2;
  Date DVar3;
  undefined *puVar4;
  long extraout_x8;
  long extraout_x12;
  undefined8 *unaff_x20;
  code *pcVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined8 local_e0;
  long local_d8;
  long local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  
  local_e0 = param_2;
  DVar2 = Foundation::Date::typeMetadataAccessor();
  local_d8 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_d8 + 0x40));
  lVar7 = (long)&local_e0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  uVar10 = unaff_x20[7];
  lVar8 = unaff_x20[6];
  uVar13 = unaff_x20[9];
  uVar12 = unaff_x20[8];
  uVar11 = unaff_x20[0xb];
  uVar9 = unaff_x20[10];
  uStack_98 = unaff_x20[0xd];
  uStack_a0 = unaff_x20[0xc];
  uStack_88 = unaff_x20[0xf];
  local_90 = unaff_x20[0xe];
  local_80 = unaff_x20[0x10];
  local_d0 = lVar8;
  uStack_c8 = uVar10;
  local_c0 = uVar12;
  uStack_b8 = uVar13;
  local_b0 = uVar9;
  uStack_a8 = uVar11;
  FUN_100279fb4(&local_d0);
  FUN_100427710(lVar8,uVar10,uVar12,uVar13,uVar9,uVar11);
  Foundation::Date::init((double)lVar8);
  DVar3.unknown = (undefined *)&local_d0;
  FUN_100279f8c();
  Foundation::Date::advanced(param_1,DVar3);
  puVar6 = &DAT_1007751b0;
  FUN_100002a04(&DAT_1007751b0,PTR_typeMetadataAccessor_1006fd878,
                PTR_Foundation__Foundation__Date_>Swift__Comparable_1006fd898);
  bVar1 = Swift::Comparable::<_infix(lVar7,lVar7 - extraout_x12,DVar2.unknown,puVar6);
  pcVar5 = *(code **)(local_d8 + 8);
  (*pcVar5)(lVar7,DVar2.unknown);
  (*pcVar5)(lVar7 - extraout_x12,DVar2.unknown);
  pcVar5 = (code *)0x0;
  puVar6 = (undefined *)0x0;
  if (bVar1) {
    puVar4 = &DAT_100734bf0;
    _swift_allocObject(&DAT_100734bf0,0xb0,7);
    uVar9 = unaff_x20[0xc];
    uVar11 = unaff_x20[0xf];
    uVar10 = unaff_x20[0xe];
    *(undefined8 *)(puVar4 + 0x78) = unaff_x20[0xd];
    *(undefined8 *)(puVar4 + 0x70) = uVar9;
    *(undefined8 *)(puVar4 + 0x88) = uVar11;
    *(undefined8 *)(puVar4 + 0x80) = uVar10;
    uVar9 = unaff_x20[0x10];
    *(undefined8 *)(puVar4 + 0x98) = unaff_x20[0x11];
    *(undefined8 *)(puVar4 + 0x90) = uVar9;
    *(undefined8 *)(puVar4 + 0xa0) = unaff_x20[0x12];
    uVar9 = unaff_x20[4];
    uVar11 = unaff_x20[7];
    uVar10 = unaff_x20[6];
    *(undefined8 *)(puVar4 + 0x38) = unaff_x20[5];
    *(undefined8 *)(puVar4 + 0x30) = uVar9;
    *(undefined8 *)(puVar4 + 0x48) = uVar11;
    *(undefined8 *)(puVar4 + 0x40) = uVar10;
    uVar9 = unaff_x20[8];
    uVar11 = unaff_x20[0xb];
    uVar10 = unaff_x20[10];
    *(undefined8 *)(puVar4 + 0x58) = unaff_x20[9];
    *(undefined8 *)(puVar4 + 0x50) = uVar9;
    *(undefined8 *)(puVar4 + 0x68) = uVar11;
    *(undefined8 *)(puVar4 + 0x60) = uVar10;
    uVar9 = *unaff_x20;
    uVar11 = unaff_x20[3];
    uVar10 = unaff_x20[2];
    *(undefined8 *)(puVar4 + 0x18) = unaff_x20[1];
    *(undefined8 *)(puVar4 + 0x10) = uVar9;
    *(undefined8 *)(puVar4 + 0x28) = uVar11;
    *(undefined8 *)(puVar4 + 0x20) = uVar10;
    *(double *)(puVar4 + 0xa8) = param_1;
    puVar6 = &DAT_100734c18;
    _swift_allocObject(&DAT_100734c18,0x20,7);
    *(code **)(puVar6 + 0x10) = FUN_1003ba154;
    *(undefined **)(puVar6 + 0x18) = puVar4;
    FUN_1003a3400();
    pcVar5 = thunk_FUN_100003730;
  }
  auVar14._8_8_ = puVar6;
  auVar14._0_8_ = pcVar5;
  return auVar14;
}

