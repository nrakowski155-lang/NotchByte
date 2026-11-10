// rea decompile_all
// name: FUN_1003b6f44
// address: 0x1003b6f44
// body: available
// range: 0x1003b6f44-0x1003b7317 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1003b6f44(double param_1,undefined8 param_2)

{
  bool bVar1;
  Date DVar2;
  undefined *puVar3;
  undefined *puVar4;
  long extraout_x8;
  long extraout_x12;
  long extraout_x12_00;
  undefined *extraout_x14;
  long extraout_x15;
  void *unaff_x20;
  long lVar5;
  code *pcVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined8 local_210;
  long local_208;
  long local_200;
  undefined *local_1f8;
  undefined8 uStack_1f0;
  undefined *local_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  long lStack_1b8;
  long local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  long lStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  long local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  long local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  long local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  
  DVar2 = Foundation::Date::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(DVar2.unknown + -8) + 0x40));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar5 = (long)&local_210 + (-extraout_x12 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar7 = lVar5 - extraout_x12_00;
  local_1c0 = *(undefined8 *)((long)unaff_x20 + 0x168);
  lStack_1b8 = *(long *)((long)unaff_x20 + 0x160);
  local_1d0 = *(undefined8 *)((long)unaff_x20 + 0x178);
  uStack_1c8 = *(undefined8 *)((long)unaff_x20 + 0x170);
  local_1e0 = *(undefined8 *)((long)unaff_x20 + 0x188);
  uStack_1d8 = *(undefined8 *)((long)unaff_x20 + 0x180);
  local_208 = *(long *)((long)unaff_x20 + 0x198);
  local_210 = *(undefined8 *)((long)unaff_x20 + 400);
  uStack_88 = *(undefined8 *)((long)unaff_x20 + 0x1a8);
  local_90 = *(undefined8 *)((long)unaff_x20 + 0x1a0);
  local_80 = *(undefined8 *)((long)unaff_x20 + 0x1b0);
  if (local_208 == 0) {
    puVar4 = (undefined *)0x0;
    pcVar6 = FUN_10041798c;
  }
  else {
    uStack_e8 = *(undefined8 *)((long)unaff_x20 + 0x1a8);
    local_f0 = *(undefined8 *)((long)unaff_x20 + 0x1a0);
    local_e0 = *(undefined8 *)((long)unaff_x20 + 0x1b0);
    uVar10 = *(undefined8 *)((long)unaff_x20 + 0x110);
    lVar8 = *(long *)((long)unaff_x20 + 0x108);
    uVar13 = *(undefined8 *)((long)unaff_x20 + 0x120);
    uVar12 = *(undefined8 *)((long)unaff_x20 + 0x118);
    local_100 = *(undefined8 *)((long)unaff_x20 + 0x158);
    uVar11 = *(undefined8 *)((long)unaff_x20 + 0x130);
    uVar9 = *(undefined8 *)((long)unaff_x20 + 0x128);
    uStack_118 = *(undefined8 *)((long)unaff_x20 + 0x140);
    uStack_120 = *(undefined8 *)((long)unaff_x20 + 0x138);
    uStack_108 = *(undefined8 *)((long)unaff_x20 + 0x150);
    local_110 = *(undefined8 *)((long)unaff_x20 + 0x148);
    local_200 = extraout_x15;
    local_1f8 = extraout_x14;
    uStack_1f0 = param_2;
    local_1e8 = DVar2.unknown;
    local_150 = lVar8;
    uStack_148 = uVar10;
    local_140 = uVar12;
    uStack_138 = uVar13;
    local_130 = uVar9;
    uStack_128 = uVar11;
    local_d0 = lStack_1b8;
    uStack_c8 = local_1c0;
    local_c0 = uStack_1c8;
    uStack_b8 = local_1d0;
    local_b0 = uStack_1d8;
    uStack_a8 = local_1e0;
    local_a0 = local_210;
    local_98 = local_208;
    FUN_100279fb4(&local_d0);
    FUN_100279fb4(&local_150);
    puVar3 = local_1e8;
    FUN_100427710(lVar8,uVar10,uVar12,uVar13,uVar9,uVar11);
    Foundation::Date::init((double)lVar8);
    FUN_100279f8c(&local_150);
    uStack_188 = uStack_a8;
    local_190 = local_b0;
    lStack_178 = local_98;
    uStack_180 = local_a0;
    uStack_168 = uStack_88;
    local_170 = local_90;
    local_160 = local_80;
    uStack_1a8 = uStack_c8;
    local_1b0 = local_d0;
    uStack_198 = uStack_b8;
    uStack_1a0 = local_c0;
    FUN_100279fb4(&local_1b0);
    lVar8 = lStack_1b8;
    FUN_100427710(lStack_1b8,local_1c0,uStack_1c8,local_1d0,uStack_1d8,local_1e0);
    Foundation::Date::init((double)lVar8);
    DVar2.unknown = (undefined *)&local_d0;
    FUN_100279f8c();
    Foundation::Date::advanced(param_1,DVar2);
    puVar4 = &DAT_1007751b0;
    FUN_100002a04(&DAT_1007751b0,PTR_typeMetadataAccessor_1006fd878,
                  PTR_Foundation__Foundation__Date_>Swift__Comparable_1006fd898);
    bVar1 = Swift::Comparable::<_infix(local_1f8,lVar7,puVar3,puVar4);
    pcVar6 = *(code **)(local_200 + 8);
    DVar2.unknown = local_1f8;
    (*pcVar6)(local_1f8,puVar3);
    if (bVar1) {
      FUN_100279f8c(&local_d0);
      (*pcVar6)(lVar5,puVar3);
      (*pcVar6)(lVar7,puVar3);
      puVar3 = &DAT_100734ba0;
      _swift_allocObject(&DAT_100734ba0,0x1d8,7);
      _memcpy(puVar3 + 0x10,unaff_x20,0x1c0);
      *(double *)(puVar3 + 0x1d0) = param_1;
      puVar4 = &DAT_100734bc8;
      _swift_allocObject(&DAT_100734bc8,0x20,7);
      *(code **)(puVar4 + 0x10) = FUN_1003ba104;
      *(undefined **)(puVar4 + 0x18) = puVar3;
      FUN_10035165c();
      pcVar6 = thunk_FUN_100003730;
    }
    else {
      Foundation::Date::advanced(-param_1,DVar2);
      bVar1 = Swift::Comparable::<_infix(lVar5,local_1f8,puVar3,puVar4);
      (*pcVar6)(local_1f8,puVar3);
      (*pcVar6)(lVar5,puVar3);
      (*pcVar6)(lVar7,puVar3);
      if (bVar1) {
        puVar3 = &DAT_100734b50;
        _swift_allocObject(&DAT_100734b50,0x70,7);
        *(long *)(puVar3 + 0x10) = lStack_1b8;
        *(undefined8 *)(puVar3 + 0x18) = local_1c0;
        *(undefined8 *)(puVar3 + 0x20) = uStack_1c8;
        *(undefined8 *)(puVar3 + 0x28) = local_1d0;
        *(undefined8 *)(puVar3 + 0x30) = uStack_1d8;
        *(undefined8 *)(puVar3 + 0x38) = local_1e0;
        *(undefined8 *)(puVar3 + 0x40) = local_210;
        *(long *)(puVar3 + 0x48) = local_208;
        *(undefined8 *)(puVar3 + 0x58) = uStack_e8;
        *(undefined8 *)(puVar3 + 0x50) = local_f0;
        *(undefined8 *)(puVar3 + 0x60) = local_e0;
        *(double *)(puVar3 + 0x68) = param_1;
        puVar4 = &DAT_100734b78;
        _swift_allocObject(&DAT_100734b78,0x20,7);
        *(code **)(puVar4 + 0x10) = FUN_1003ba08c;
        *(undefined **)(puVar4 + 0x18) = puVar3;
        pcVar6 = thunk_FUN_100003730;
      }
      else {
        FUN_100279f8c(&local_d0);
        pcVar6 = (code *)0x0;
        puVar4 = (undefined *)0x0;
      }
    }
  }
  auVar14._8_8_ = puVar4;
  auVar14._0_8_ = pcVar6;
  return auVar14;
}

