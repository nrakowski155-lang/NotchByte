// rea decompile_all
// name: FUN_100102f10
// address: 0x100102f10
// body: available
// range: 0x100102f10-0x10010315f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100102f10(long param_1,undefined8 param_2,undefined8 param_3,undefined *param_4)

{
  long lVar1;
  code *pcVar2;
  undefined *puVar3;
  HorizontalAlignment HVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  Alignment AVar7;
  long extraout_x8;
  long extraout_x8_00;
  long unaff_x20;
  long lVar8;
  undefined8 *puVar9;
  undefined8 local_e0 [2];
  undefined8 auStack_d0 [7];
  undefined8 uStack_98;
  undefined1 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 local_60;
  
  puVar3 = &DAT_1007668e8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar1 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar9 = (undefined8 *)((long)local_e0 + lVar1);
  puVar3 = &DAT_1007668f0;
  FUN_1000025c4();
  HVar4.unknown = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar8 = (long)puVar9 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  HVar4 = SwiftUI::HorizontalAlignment::get_leading(HVar4);
  *puVar9 = HVar4.unknown;
  *(undefined8 *)((long)local_e0 + lVar1 + 8) = 0x4020000000000000;
  *(undefined1 *)((long)auStack_d0 + lVar1) = 0;
  puVar5 = &DAT_1007668f8;
  FUN_1000025c4();
  FUN_100103160((long)puVar9 + (long)*(int *)(puVar5 + 0x2c));
  auStack_d0[5] = *(undefined8 *)(unaff_x20 + 0x60);
  auStack_d0[4] = *(undefined8 *)(unaff_x20 + 0x58);
  uStack_98 = *(undefined8 *)(unaff_x20 + 0x70);
  auStack_d0[6] = *(undefined8 *)(unaff_x20 + 0x68);
  local_90 = *(undefined1 *)(unaff_x20 + 0x78);
  puVar6 = &local_80;
  local_80 = auStack_d0[4];
  uStack_78 = auStack_d0[5];
  uStack_70 = auStack_d0[6];
  uStack_68 = uStack_98;
  local_60 = local_90;
  FUN_10000fdac(puVar6,FUN_1000110d4);
  FUN_1001891e8();
  AVar7.unknown = param_4;
  FUN_10000fdac(auStack_d0 + 4,FUN_1000111f8);
  _swift_bridgeObjectRelease(param_4);
  if (SUB168(SEXT816((long)puVar6) * SEXT816(0x32),8) != (long)puVar6 * 0x32 >> 0x3f) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10010315c);
    (*pcVar2)();
  }
  pcVar2 = FUN_1000110d4;
  FUN_10000fdac(&local_80);
  FUN_1001891e8();
  FUN_10000fdac(auStack_d0 + 4,FUN_1000111f8);
  _swift_bridgeObjectRelease();
  if (SUB168(SEXT816((long)pcVar2) * SEXT816(0x32),8) == (long)pcVar2 * 0x32 >> 0x3f) {
    SwiftUI::Alignment::get_leading(AVar7);
    SwiftUI::_FrameLayout::_init((undefined *)(double)((long)puVar6 * 0x32));
    FUN_100009848(puVar9,lVar8,&DAT_1007668e8);
    puVar6 = (undefined8 *)(lVar8 + *(int *)(puVar3 + 0x24));
    puVar6[1] = local_e0[1];
    *puVar6 = local_e0[0];
    puVar6[3] = auStack_d0[1];
    puVar6[2] = auStack_d0[0];
    puVar6[5] = auStack_d0[3];
    puVar6[4] = auStack_d0[2];
    FUN_100009a38(puVar9,&DAT_1007668e8);
    FUN_100009848(lVar8,param_1,&DAT_1007668f0);
    puVar3 = &DAT_100766900;
    FUN_1000025c4();
    puVar6 = (undefined8 *)(param_1 + *(int *)(puVar3 + 0x24));
    *puVar6 = FUN_100103f58;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6[3] = 0;
    FUN_100009a38(lVar8,&DAT_1007668f0);
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x100103160);
  (*pcVar2)();
}

