// rea decompile_all
// name: FUN_100562300
// address: 0x100562300
// body: available
// range: 0x100562300-0x1005624fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100562300(undefined8 *param_1)

{
  undefined1 uVar1;
  HorizontalAlignment HVar2;
  undefined *puVar3;
  undefined8 uVar4;
  code *pcVar5;
  long unaff_x20;
  long lVar6;
  long lVar7;
  undefined8 local_160;
  undefined8 uStack_158;
  long lStack_150;
  undefined8 uStack_13f;
  undefined8 local_130;
  long lStack_128;
  undefined8 uStack_120;
  undefined1 uStack_118;
  undefined1 local_117;
  undefined6 uStack_116;
  undefined1 uStack_110;
  undefined1 uStack_10f;
  undefined7 uStack_10e;
  undefined1 uStack_107;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined2 uStack_e8;
  undefined6 local_e6;
  undefined2 uStack_e0;
  undefined8 uStack_de;
  undefined8 local_d0;
  long lStack_c8;
  undefined8 uStack_c0;
  undefined8 local_a0;
  undefined8 uStack_98;
  long local_90;
  undefined8 uStack_7f;
  
  uStack_f8 = *(undefined8 *)(unaff_x20 + 0x18);
  local_100 = *(undefined8 *)(unaff_x20 + 0x10);
  uStack_f0 = *(undefined8 *)(unaff_x20 + 0x20);
  uStack_e8 = (undefined2)*(undefined8 *)(unaff_x20 + 0x28);
  uStack_de = *(undefined8 *)(unaff_x20 + 0x32);
  local_e6 = (undefined6)*(undefined8 *)(unaff_x20 + 0x2a);
  uStack_e0 = (undefined2)((ulong)*(undefined8 *)(unaff_x20 + 0x2a) >> 0x30);
  FUN_100018308(&local_100,FUN_100556134);
  FUN_100554954(&local_130);
  FUN_100018308(&local_100,FUN_100556180);
  lVar7 = lStack_128;
  lStack_c8 = lStack_128;
  local_d0 = local_130;
  uStack_c0 = uStack_120;
  _swift_bridgeObjectRetain(lStack_128);
  FUN_10055d52c(&local_d0);
  lStack_128 = *(undefined8 *)(unaff_x20 + 0x18);
  local_130 = *(undefined8 *)(unaff_x20 + 0x10);
  uStack_120 = *(undefined8 *)(unaff_x20 + 0x20);
  uStack_118 = (undefined1)*(undefined8 *)(unaff_x20 + 0x28);
  local_117 = (undefined1)((ulong)*(undefined8 *)(unaff_x20 + 0x28) >> 8);
  uVar4 = *(undefined8 *)(unaff_x20 + 0x2a);
  uStack_10e = (undefined7)*(undefined8 *)(unaff_x20 + 0x32);
  uStack_107 = (undefined1)((ulong)*(undefined8 *)(unaff_x20 + 0x32) >> 0x38);
  uStack_116 = (undefined6)uVar4;
  uStack_110 = (undefined1)((ulong)uVar4 >> 0x30);
  uStack_10f = (undefined1)((ulong)uVar4 >> 0x38);
  FUN_100018308(&local_130,FUN_100556134);
  FUN_100554954(&local_160);
  FUN_100018308(&local_130,FUN_100556180);
  uStack_98 = uStack_158;
  local_a0 = local_160;
  local_90 = lStack_150;
  uStack_7f = uStack_13f;
  _swift_bridgeObjectRetain(lStack_150);
  FUN_10055d52c(&local_a0);
  lVar6 = *(long *)(lVar7 + 0x10);
  _swift_bridgeObjectRelease(lVar7);
  if (lVar6 == 0) {
    lVar7 = *(long *)(lStack_150 + 0x10);
    _swift_bridgeObjectRelease(lStack_150);
    if (lVar7 == 0) {
      puVar3 = &DAT_100781448;
      FUN_1001be828();
      pcVar5 = *(code **)(*(long *)(puVar3 + -8) + 0x38);
      uVar4 = 1;
      goto LAB_1005624ac;
    }
  }
  else {
    _swift_bridgeObjectRelease(lStack_150);
  }
  HVar2.unknown = *(undefined **)(unaff_x20 + 0x40);
  uVar4 = *(undefined8 *)(unaff_x20 + 0x48);
  uVar1 = *(undefined1 *)(unaff_x20 + 0x50);
  FUN_100065498(HVar2.unknown,uVar4,uVar1);
  FUN_100554b7c(HVar2.unknown,uVar4,uVar1);
  FUN_1000654b4(HVar2.unknown,uVar4,uVar1);
  HVar2 = SwiftUI::HorizontalAlignment::get_center(HVar2);
  *param_1 = HVar2.unknown;
  param_1[1] = local_160;
  *(undefined1 *)(param_1 + 2) = 0;
  puVar3 = &DAT_100781450;
  FUN_1001be828();
  FUN_100564258((long)param_1 + (long)*(int *)(puVar3 + 0x2c));
  puVar3 = &DAT_100781448;
  FUN_1001be828();
  pcVar5 = *(code **)(*(long *)(puVar3 + -8) + 0x38);
  uVar4 = 0;
LAB_1005624ac:
  (*pcVar5)(param_1,uVar4,1,puVar3);
  return;
}

