// rea decompile_all
// name: FUN_100120018
// address: 0x100120018
// body: available
// range: 0x100120018-0x100120213 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100120018(undefined8 *param_1,double param_2)

{
  undefined1 uVar1;
  undefined *puVar2;
  Alignment AVar3;
  Alignment AVar4;
  Alignment unaff_x20;
  undefined8 uVar5;
  undefined8 uVar6;
  double dVar7;
  double dVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  double local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined7 uStack_68;
  undefined1 uStack_61;
  undefined7 uStack_60;
  undefined8 uStack_59;
  
  uVar5 = *(undefined8 *)((long)unaff_x20.unknown + 8);
  uVar6 = *(undefined8 *)((long)unaff_x20.unknown + 0x10);
  uVar1 = *(undefined1 *)((long)unaff_x20.unknown + 0x18);
  FUN_100065498(uVar5,uVar6,uVar1);
  FUN_100187dd0(uVar5,uVar6,uVar1);
  dVar7 = param_2;
  FUN_1000654b4(uVar5,uVar6,uVar1);
  if (param_2 == 0.0) {
    uStack_88 = *(undefined8 *)((long)unaff_x20.unknown + 0x28);
    local_90 = *(undefined8 *)((long)unaff_x20.unknown + 0x20);
    uStack_78 = *(undefined8 *)((long)unaff_x20.unknown + 0x38);
    uStack_80 = *(undefined8 *)((long)unaff_x20.unknown + 0x30);
    local_70 = *(undefined8 *)((long)unaff_x20.unknown + 0x40);
    uStack_68 = (undefined7)*(undefined8 *)((long)unaff_x20.unknown + 0x48);
    uStack_59 = *(undefined8 *)((long)unaff_x20.unknown + 0x57);
    uStack_61 = (undefined1)*(undefined8 *)((long)unaff_x20.unknown + 0x4f);
    uStack_60 = (undefined7)((ulong)*(undefined8 *)((long)unaff_x20.unknown + 0x4f) >> 8);
    FUN_10002fe1c(&local_90,FUN_10002e95c);
    FUN_1001879c8(&local_140);
    FUN_10002fe1c(&local_90,FUN_10002e9c0);
    dVar7 = local_120;
  }
  else {
    FUN_100065498(uVar5,uVar6,uVar1);
    FUN_100187dd0(uVar5,uVar6,uVar1);
    FUN_1000654b4(uVar5,uVar6,uVar1);
  }
  if (DAT_100759ce0 != -1) {
    _swift_once(&DAT_100759ce0,FUN_10016918c);
  }
  dVar8 = DAT_100782ce0 + DAT_100782ce0;
  puVar2 = &DAT_100710f80;
  uVar6 = 0x6f;
  _swift_allocObject(&DAT_100710f80,0x6f,7);
  uVar5 = *(undefined8 *)((long)unaff_x20.unknown + 0x20);
  uVar10 = *(undefined8 *)((long)unaff_x20.unknown + 0x38);
  uVar9 = *(undefined8 *)((long)unaff_x20.unknown + 0x30);
  *(undefined8 *)(puVar2 + 0x38) = *(undefined8 *)((long)unaff_x20.unknown + 0x28);
  *(undefined8 *)(puVar2 + 0x30) = uVar5;
  *(undefined8 *)(puVar2 + 0x48) = uVar10;
  *(undefined8 *)(puVar2 + 0x40) = uVar9;
  uVar5 = *(undefined8 *)((long)unaff_x20.unknown + 0x40);
  *(undefined8 *)(puVar2 + 0x58) = *(undefined8 *)((long)unaff_x20.unknown + 0x48);
  *(undefined8 *)(puVar2 + 0x50) = uVar5;
  uVar5 = *(undefined8 *)((long)unaff_x20.unknown + 0x4f);
  *(undefined8 *)(puVar2 + 0x67) = *(undefined8 *)((long)unaff_x20.unknown + 0x57);
  *(undefined8 *)(puVar2 + 0x5f) = uVar5;
  uVar5 = *(undefined8 *)unaff_x20.unknown;
  uVar10 = *(undefined8 *)((long)unaff_x20.unknown + 0x18);
  uVar9 = *(undefined8 *)((long)unaff_x20.unknown + 0x10);
  *(undefined8 *)(puVar2 + 0x18) = *(undefined8 *)((long)unaff_x20.unknown + 8);
  *(undefined8 *)(puVar2 + 0x10) = uVar5;
  *(undefined8 *)(puVar2 + 0x28) = uVar10;
  *(undefined8 *)(puVar2 + 0x20) = uVar9;
  FUN_1001208e8();
  AVar3 = SwiftUI::Alignment::get_leading(unaff_x20);
  uVar5 = uVar6;
  AVar4 = SwiftUI::Alignment::get_center(AVar3);
  FUN_10011feb0(&local_140,dVar7 + dVar8,0,0x403e000000000000,0x4028000000000000,0x4020000000000000,
                0x4020000000000000,AVar3.unknown,uVar6,AVar4.unknown,uVar5,FUN_1001208e0,puVar2);
  param_1[0x11] = uStack_b8;
  param_1[0x10] = local_c0;
  param_1[0x13] = uStack_a8;
  param_1[0x12] = uStack_b0;
  param_1[0x15] = uStack_98;
  param_1[0x14] = local_a0;
  param_1[9] = uStack_f8;
  param_1[8] = local_100;
  param_1[0xb] = uStack_e8;
  param_1[10] = uStack_f0;
  param_1[0xd] = uStack_d8;
  param_1[0xc] = local_e0;
  param_1[0xf] = uStack_c8;
  param_1[0xe] = uStack_d0;
  param_1[1] = uStack_138;
  *param_1 = local_140;
  param_1[3] = uStack_128;
  param_1[2] = uStack_130;
  param_1[5] = uStack_118;
  param_1[4] = local_120;
  param_1[7] = uStack_108;
  param_1[6] = uStack_110;
  return;
}

