// rea decompile_all
// name: FUN_10007b470
// address: 0x10007b470
// body: available
// range: 0x10007b470-0x10007b6a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10007b470(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined8 param_5,undefined8 param_6,ulong param_7)

{
  bool bVar1;
  UnitCurve UVar2;
  UnitCurve UVar3;
  undefined *puVar4;
  ulong uVar5;
  long extraout_x12;
  undefined8 *unaff_x20;
  code *pcVar6;
  ulong uVar7;
  long lVar8;
  undefined1 *puVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auStack_d0 [8];
  ulong local_c8;
  undefined4 local_bc;
  undefined8 local_b8;
  undefined *puStack_b0;
  code *local_a8;
  undefined *puStack_a0;
  bool local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 local_80;
  
  uVar13 = param_5;
  local_bc = param_4;
  UVar2 = SwiftUI::UnitCurve::typeMetadataAccessor();
  lVar8 = *(long *)(UVar2.unknown + -8);
  lVar11 = *(long *)(lVar8 + 0x40);
  UVar3 = UVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar9 = auStack_d0 + -(lVar11 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puStack_b0 = (undefined *)SwiftUI::Alignment::get_center(UVar3.unknown);
  bVar1 = (param_7 & 1) == 0;
  local_b8 = uVar13;
  if (bVar1) {
    pcVar6 = *(code **)(lVar8 + 0x10);
    (*pcVar6)((long)puVar9 - extraout_x12,param_5,UVar2.unknown);
    (*pcVar6)(puVar9,param_6,UVar2.unknown);
    uVar5 = (ulong)*(byte *)(lVar8 + 0x50);
    uVar7 = uVar5 + 0x11 & (uVar5 ^ 0xffffffffffffffff);
    lVar11 = lVar11 + 7;
    uVar10 = lVar11 + uVar7 & 0xfffffffffffffff8;
    uVar12 = uVar5 + uVar10 + 8 & (uVar5 ^ 0xffffffffffffffff);
    local_c8 = lVar11 + uVar12 & 0xfffffffffffffff8;
    puVar4 = &DAT_100709128;
    _swift_allocObject(&DAT_100709128,local_c8 + 8,uVar5 | 7);
    puVar4[0x10] = (byte)local_bc & 1;
    pcVar6 = *(code **)(lVar8 + 0x20);
    (*pcVar6)(puVar4 + uVar7,(long)puVar9 - extraout_x12,UVar2.unknown);
    *(undefined8 *)(puVar4 + uVar10) = param_2;
    (*pcVar6)(puVar4 + uVar12,puVar9,UVar2.unknown);
    *(undefined8 *)(puVar4 + local_c8) = param_3;
    local_a8 = FUN_10001b57c;
    puStack_a0 = puVar4;
  }
  else {
    local_a8 = (code *)SwiftUI::Color::get_black((Color)puStack_b0);
    puStack_a0 = (undefined *)0x0;
  }
  local_98 = !bVar1;
  FUN_1000025c4(&DAT_10075ef00);
  FUN_100009b40(&DAT_10075eef8,&DAT_10075ef00,
                PTR_SwiftUI__SwiftUI__GeometryReader<undefined>_>SwiftUI__View_1006ff870);
  (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init
            ((Storage)((char)&stack0xfffffffffffffff0 + 0x68));
  uVar13 = unaff_x20[0x14];
  uVar15 = unaff_x20[0x17];
  uVar14 = unaff_x20[0x16];
  param_1[0x15] = unaff_x20[0x15];
  param_1[0x14] = uVar13;
  param_1[0x17] = uVar15;
  param_1[0x16] = uVar14;
  *(undefined1 *)(param_1 + 0x18) = *(undefined1 *)(unaff_x20 + 0x18);
  uVar13 = unaff_x20[0xc];
  uVar15 = unaff_x20[0xf];
  uVar14 = unaff_x20[0xe];
  param_1[0xd] = unaff_x20[0xd];
  param_1[0xc] = uVar13;
  param_1[0xf] = uVar15;
  param_1[0xe] = uVar14;
  uVar15 = unaff_x20[0x10];
  uVar14 = unaff_x20[0x13];
  uVar13 = unaff_x20[0x12];
  param_1[0x11] = unaff_x20[0x11];
  param_1[0x10] = uVar15;
  param_1[0x13] = uVar14;
  param_1[0x12] = uVar13;
  uVar13 = unaff_x20[4];
  uVar15 = unaff_x20[7];
  uVar14 = unaff_x20[6];
  param_1[5] = unaff_x20[5];
  param_1[4] = uVar13;
  param_1[7] = uVar15;
  param_1[6] = uVar14;
  uVar15 = unaff_x20[8];
  uVar14 = unaff_x20[0xb];
  uVar13 = unaff_x20[10];
  param_1[9] = unaff_x20[9];
  param_1[8] = uVar15;
  param_1[0xb] = uVar14;
  param_1[10] = uVar13;
  uVar15 = *unaff_x20;
  uVar14 = unaff_x20[3];
  uVar13 = unaff_x20[2];
  param_1[1] = unaff_x20[1];
  *param_1 = uVar15;
  param_1[3] = uVar14;
  param_1[2] = uVar13;
  param_1[0x19] = puStack_b0;
  param_1[0x1a] = local_b8;
  param_1[0x1c] = uStack_88;
  param_1[0x1b] = local_90;
  *(undefined1 *)(param_1 + 0x1d) = local_80;
  FUN_10007d7a8();
  return;
}

