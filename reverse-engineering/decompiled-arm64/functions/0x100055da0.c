// rea decompile_all
// name: FUN_100055da0
// address: 0x100055da0
// body: available
// range: 0x100055da0-0x100055e57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100055da0(void)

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
  undefined8 uVar10;
  undefined8 uVar11;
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
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  lVar1 = *(long *)(unaff_x20 + 0x10);
  puVar2 = *(undefined8 **)(unaff_x20 + 0x18);
  uStack_58 = *(undefined8 *)(lVar1 + 0x80);
  local_60 = *(undefined8 *)(lVar1 + 0x78);
  uStack_48 = *(undefined8 *)(lVar1 + 0x90);
  uStack_50 = *(undefined8 *)(lVar1 + 0x88);
  uStack_38 = *(undefined8 *)(lVar1 + 0xa0);
  local_40 = *(undefined8 *)(lVar1 + 0x98);
  local_30 = *(undefined8 *)(lVar1 + 0xa8);
  uStack_98 = *(undefined8 *)(lVar1 + 0x40);
  local_a0 = *(undefined8 *)(lVar1 + 0x38);
  uStack_88 = *(undefined8 *)(lVar1 + 0x50);
  uStack_90 = *(undefined8 *)(lVar1 + 0x48);
  uStack_78 = *(undefined8 *)(lVar1 + 0x60);
  local_80 = *(undefined8 *)(lVar1 + 0x58);
  uStack_68 = *(undefined8 *)(lVar1 + 0x70);
  uStack_70 = *(undefined8 *)(lVar1 + 0x68);
  uStack_b8 = *(undefined8 *)(lVar1 + 0x20);
  local_c0 = *(undefined8 *)(lVar1 + 0x18);
  uStack_a8 = *(undefined8 *)(lVar1 + 0x30);
  uStack_b0 = *(undefined8 *)(lVar1 + 0x28);
  uVar4 = puVar2[0xd];
  uVar3 = puVar2[0xc];
  uVar6 = puVar2[0xf];
  uVar5 = puVar2[0xe];
  uVar8 = puVar2[0x11];
  uVar7 = puVar2[0x10];
  *(undefined8 *)(lVar1 + 0xa8) = puVar2[0x12];
  *(undefined8 *)(lVar1 + 0xa0) = uVar8;
  *(undefined8 *)(lVar1 + 0x98) = uVar7;
  *(undefined8 *)(lVar1 + 0x90) = uVar6;
  *(undefined8 *)(lVar1 + 0x88) = uVar5;
  uVar6 = puVar2[1];
  uVar5 = *puVar2;
  uVar7 = puVar2[2];
  *(undefined8 *)(lVar1 + 0x30) = puVar2[3];
  *(undefined8 *)(lVar1 + 0x28) = uVar7;
  *(undefined8 *)(lVar1 + 0x20) = uVar6;
  *(undefined8 *)(lVar1 + 0x18) = uVar5;
  uVar6 = puVar2[5];
  uVar5 = puVar2[4];
  uVar8 = puVar2[7];
  uVar7 = puVar2[6];
  uVar10 = puVar2[9];
  uVar9 = puVar2[8];
  uVar11 = puVar2[10];
  *(undefined8 *)(lVar1 + 0x70) = puVar2[0xb];
  *(undefined8 *)(lVar1 + 0x68) = uVar11;
  *(undefined8 *)(lVar1 + 0x60) = uVar10;
  *(undefined8 *)(lVar1 + 0x58) = uVar9;
  *(undefined8 *)(lVar1 + 0x50) = uVar8;
  *(undefined8 *)(lVar1 + 0x48) = uVar7;
  *(undefined8 *)(lVar1 + 0x40) = uVar6;
  *(undefined8 *)(lVar1 + 0x38) = uVar5;
  *(undefined8 *)(lVar1 + 0x80) = uVar4;
  *(undefined8 *)(lVar1 + 0x78) = uVar3;
  FUN_100055600();
  FUN_100055748(&local_c0);
  return;
}

