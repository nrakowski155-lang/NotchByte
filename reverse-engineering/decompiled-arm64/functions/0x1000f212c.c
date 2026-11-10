// rea decompile_all
// name: FUN_1000f212c
// address: 0x1000f212c
// body: available
// range: 0x1000f212c-0x1000f22ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000f212c(undefined8 *param_1)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  Binding dynamicMember;
  undefined8 *unaff_x20;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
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
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  puVar2 = &DAT_10075fe18;
  FUN_1000025c4(&DAT_10075fe18);
  _swift_initStaticObject();
  uVar4 = unaff_x20[0x1c];
  uVar5 = unaff_x20[0x1d];
  uVar6 = unaff_x20[0x1e];
  uVar1 = *(undefined1 *)(unaff_x20 + 0x1f);
  puVar3 = puVar2;
  FUN_100035eec();
  FUN_10049b4ac(&local_160,uVar4,uVar5,uVar6,uVar1,&DAT_100705658,puVar3);
  dynamicMember.unknown = &DAT_10061c5e8;
  _swift_getKeyPath();
  uStack_d8 = uStack_158;
  local_e0 = local_160;
  uStack_c8 = uStack_148;
  uStack_d0 = uStack_150;
  uStack_b8 = uStack_138;
  local_c0 = local_140;
  uStack_a8 = uStack_128;
  uStack_b0 = uStack_130;
  FUN_1000025c4(&DAT_1007638c0);
  SwiftUI::Binding::_get_subscript(dynamicMember);
  _swift_release(dynamicMember.unknown);
  uStack_118 = uStack_d8;
  local_120 = local_e0;
  uStack_108 = uStack_c8;
  uStack_110 = uStack_d0;
  uStack_f8 = uStack_b8;
  local_100 = local_c0;
  uStack_e8 = uStack_a8;
  local_f0 = uStack_b0;
  FUN_1000a7a4c(&local_120);
  puVar3 = &DAT_10070e550;
  _swift_allocObject(&DAT_10070e550,0x109,7);
  uVar5 = unaff_x20[0x18];
  uVar4 = unaff_x20[0x1b];
  uVar6 = unaff_x20[0x1a];
  *(undefined8 *)(puVar3 + 0xd8) = unaff_x20[0x19];
  *(undefined8 *)(puVar3 + 0xd0) = uVar5;
  *(undefined8 *)(puVar3 + 0xe8) = uVar4;
  *(undefined8 *)(puVar3 + 0xe0) = uVar6;
  uVar5 = unaff_x20[0x1c];
  *(undefined8 *)(puVar3 + 0xf8) = unaff_x20[0x1d];
  *(undefined8 *)(puVar3 + 0xf0) = uVar5;
  uVar5 = *(undefined8 *)((long)unaff_x20 + 0xe9);
  *(undefined8 *)(puVar3 + 0x101) = *(undefined8 *)((long)unaff_x20 + 0xf1);
  *(undefined8 *)(puVar3 + 0xf9) = uVar5;
  uVar5 = unaff_x20[0x10];
  uVar4 = unaff_x20[0x13];
  uVar6 = unaff_x20[0x12];
  *(undefined8 *)(puVar3 + 0x98) = unaff_x20[0x11];
  *(undefined8 *)(puVar3 + 0x90) = uVar5;
  *(undefined8 *)(puVar3 + 0xa8) = uVar4;
  *(undefined8 *)(puVar3 + 0xa0) = uVar6;
  uVar5 = unaff_x20[0x14];
  uVar4 = unaff_x20[0x17];
  uVar6 = unaff_x20[0x16];
  *(undefined8 *)(puVar3 + 0xb8) = unaff_x20[0x15];
  *(undefined8 *)(puVar3 + 0xb0) = uVar5;
  *(undefined8 *)(puVar3 + 200) = uVar4;
  *(undefined8 *)(puVar3 + 0xc0) = uVar6;
  uVar5 = unaff_x20[8];
  uVar4 = unaff_x20[0xb];
  uVar6 = unaff_x20[10];
  *(undefined8 *)(puVar3 + 0x58) = unaff_x20[9];
  *(undefined8 *)(puVar3 + 0x50) = uVar5;
  *(undefined8 *)(puVar3 + 0x68) = uVar4;
  *(undefined8 *)(puVar3 + 0x60) = uVar6;
  uVar5 = unaff_x20[0xc];
  uVar4 = unaff_x20[0xf];
  uVar6 = unaff_x20[0xe];
  *(undefined8 *)(puVar3 + 0x78) = unaff_x20[0xd];
  *(undefined8 *)(puVar3 + 0x70) = uVar5;
  *(undefined8 *)(puVar3 + 0x88) = uVar4;
  *(undefined8 *)(puVar3 + 0x80) = uVar6;
  uVar5 = *unaff_x20;
  uVar4 = unaff_x20[3];
  uVar6 = unaff_x20[2];
  *(undefined8 *)(puVar3 + 0x18) = unaff_x20[1];
  *(undefined8 *)(puVar3 + 0x10) = uVar5;
  *(undefined8 *)(puVar3 + 0x28) = uVar4;
  *(undefined8 *)(puVar3 + 0x20) = uVar6;
  uVar5 = unaff_x20[4];
  uVar4 = unaff_x20[7];
  uVar6 = unaff_x20[6];
  *(undefined8 *)(puVar3 + 0x38) = unaff_x20[5];
  *(undefined8 *)(puVar3 + 0x30) = uVar5;
  *(undefined8 *)(puVar3 + 0x48) = uVar4;
  *(undefined8 *)(puVar3 + 0x40) = uVar6;
  FUN_1000f3ec0();
  FUN_1000f206c(&local_e0,puVar2,local_178,uStack_170,local_168,FUN_100035fbc,0,FUN_1000f3eb8,puVar3
                ,FUN_1000f243c,0);
  param_1[9] = uStack_98;
  param_1[8] = local_a0;
  param_1[0xb] = uStack_88;
  param_1[10] = uStack_90;
  param_1[0xd] = uStack_78;
  param_1[0xc] = local_80;
  param_1[0xe] = local_70;
  param_1[1] = uStack_d8;
  *param_1 = local_e0;
  param_1[3] = uStack_c8;
  param_1[2] = uStack_d0;
  param_1[5] = uStack_b8;
  param_1[4] = local_c0;
  param_1[7] = uStack_a8;
  param_1[6] = uStack_b0;
  return;
}

