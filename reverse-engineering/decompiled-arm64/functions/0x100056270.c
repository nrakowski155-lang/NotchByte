// rea decompile_all
// name: FUN_100056270
// address: 0x100056270
// body: available
// range: 0x100056270-0x10005631f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100056270(void)

{
  long lVar1;
  undefined8 *puVar2;
  long unaff_x20;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 local_30;
  
  lVar1 = *(long *)(unaff_x20 + 0x10);
  puVar2 = *(undefined8 **)(unaff_x20 + 0x18);
  uStack_88 = *(undefined8 *)(lVar1 + 0x138);
  local_90 = *(undefined8 *)(lVar1 + 0x130);
  uStack_78 = *(undefined8 *)(lVar1 + 0x148);
  uStack_80 = *(undefined8 *)(lVar1 + 0x140);
  local_30 = *(undefined1 *)(lVar1 + 400);
  uStack_48 = *(undefined8 *)(lVar1 + 0x178);
  local_50 = *(undefined8 *)(lVar1 + 0x170);
  uStack_38 = *(undefined8 *)(lVar1 + 0x188);
  uStack_40 = *(undefined8 *)(lVar1 + 0x180);
  uStack_68 = *(undefined8 *)(lVar1 + 0x158);
  local_70 = *(undefined8 *)(lVar1 + 0x150);
  uStack_58 = *(undefined8 *)(lVar1 + 0x168);
  uStack_60 = *(undefined8 *)(lVar1 + 0x160);
  uStack_c8 = *(undefined8 *)(lVar1 + 0xf8);
  local_d0 = *(undefined8 *)(lVar1 + 0xf0);
  uStack_b8 = *(undefined8 *)(lVar1 + 0x108);
  uStack_c0 = *(undefined8 *)(lVar1 + 0x100);
  uStack_a8 = *(undefined8 *)(lVar1 + 0x118);
  local_b0 = *(undefined8 *)(lVar1 + 0x110);
  uStack_98 = *(undefined8 *)(lVar1 + 0x128);
  uStack_a0 = *(undefined8 *)(lVar1 + 0x120);
  uVar4 = puVar2[1];
  uVar3 = *puVar2;
  uVar5 = puVar2[2];
  uVar7 = puVar2[5];
  uVar6 = puVar2[4];
  *(undefined8 *)(lVar1 + 0x108) = puVar2[3];
  *(undefined8 *)(lVar1 + 0x100) = uVar5;
  *(undefined8 *)(lVar1 + 0x118) = uVar7;
  *(undefined8 *)(lVar1 + 0x110) = uVar6;
  *(undefined8 *)(lVar1 + 0xf8) = uVar4;
  *(undefined8 *)(lVar1 + 0xf0) = uVar3;
  uVar4 = puVar2[7];
  uVar3 = puVar2[6];
  uVar6 = puVar2[9];
  uVar5 = puVar2[8];
  uVar7 = puVar2[10];
  uVar9 = puVar2[0xd];
  uVar8 = puVar2[0xc];
  *(undefined8 *)(lVar1 + 0x148) = puVar2[0xb];
  *(undefined8 *)(lVar1 + 0x140) = uVar7;
  *(undefined8 *)(lVar1 + 0x158) = uVar9;
  *(undefined8 *)(lVar1 + 0x150) = uVar8;
  *(undefined8 *)(lVar1 + 0x128) = uVar4;
  *(undefined8 *)(lVar1 + 0x120) = uVar3;
  *(undefined8 *)(lVar1 + 0x138) = uVar6;
  *(undefined8 *)(lVar1 + 0x130) = uVar5;
  uVar4 = puVar2[0xf];
  uVar3 = puVar2[0xe];
  uVar6 = puVar2[0x11];
  uVar5 = puVar2[0x10];
  uVar8 = puVar2[0x13];
  uVar7 = puVar2[0x12];
  *(undefined1 *)(lVar1 + 400) = *(undefined1 *)(puVar2 + 0x14);
  *(undefined8 *)(lVar1 + 0x178) = uVar6;
  *(undefined8 *)(lVar1 + 0x170) = uVar5;
  *(undefined8 *)(lVar1 + 0x188) = uVar8;
  *(undefined8 *)(lVar1 + 0x180) = uVar7;
  *(undefined8 *)(lVar1 + 0x168) = uVar4;
  *(undefined8 *)(lVar1 + 0x160) = uVar3;
  FUN_100056184(puVar2,FUN_100056104);
  FUN_100056184(&local_d0,FUN_1000561f0);
  return;
}

