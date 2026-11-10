// rea decompile_all
// name: FUN_100072a20
// address: 0x100072a20
// body: available
// range: 0x100072a20-0x100072d6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100072a20(undefined8 *param_1)

{
  code *pcVar1;
  State SVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  Alignment AVar7;
  undefined *puVar8;
  long lVar9;
  long unaff_x20;
  long lVar10;
  ulong uVar11;
  undefined1 *puVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  undefined1 auStack_130 [8];
  undefined *local_128;
  long local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 local_f0;
  long local_e0;
  long lStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  long local_a8;
  long lStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  
  lVar3 = 0;
  FUN_100073e30();
  lVar14 = *(long *)(lVar3 + -8);
  lVar3 = *(long *)(lVar14 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar12 = auStack_130 + -(lVar3 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_100708a50;
  _swift_allocObject(&DAT_100708a50,0x20,7);
  local_120 = *(long *)(unaff_x20 + 0x20);
  uStack_118 = *(undefined8 *)(unaff_x20 + 0x28);
  SVar2.unfulfilled = 0x28;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar2);
  lVar9 = local_a8;
  puVar5 = &DAT_100615730;
  _swift_getKeyPath(&DAT_100615730);
  local_120 = lVar9;
  puVar6 = puVar5;
  FUN_100074850();
  Observation::ObservationRegistrar::_access(&local_120,puVar5,puVar6);
  _swift_release(puVar5);
  lVar10 = *(long *)(lVar9 + 0x10);
  _swift_bridgeObjectRetain(lVar10);
  _swift_release(lVar9);
  puVar5 = &DAT_100761e30;
  local_120 = lVar10;
  FUN_1000025c4(&DAT_100761e30);
  SwiftUI::State::init(puVar4 + 0x10,&local_120,puVar5);
  FUN_100074894();
  uVar13 = (ulong)*(byte *)(lVar14 + 0x50);
  uVar15 = uVar13 + 0x10 & (uVar13 ^ 0xffffffffffffffff);
  lVar3 = uVar15 + lVar3;
  puVar5 = &DAT_100708a78;
  _swift_allocObject(&DAT_100708a78,lVar3,uVar13 | 7);
  local_128 = puVar5;
  FUN_1000748dc(puVar12,puVar5 + uVar15);
  FUN_100074894();
  puVar5 = &DAT_100708aa0;
  _swift_allocObject(&DAT_100708aa0,lVar3,uVar13 | 7);
  FUN_1000748dc(puVar12,puVar5 + uVar15);
  FUN_100074894();
  uVar11 = lVar3 + 7U & 0xfffffffffffffff8;
  puVar6 = &DAT_100708ac8;
  _swift_allocObject(&DAT_100708ac8,uVar11 + 8,uVar13 | 7);
  FUN_1000748dc(puVar12,puVar6 + uVar15);
  *(undefined **)(puVar6 + uVar11) = puVar4;
  uStack_118 = *(undefined8 *)(unaff_x20 + 0x58);
  local_120 = *(long *)(unaff_x20 + 0x50);
  uStack_108 = *(undefined8 *)(unaff_x20 + 0x68);
  local_110 = *(undefined8 *)(unaff_x20 + 0x60);
  uStack_f8 = *(undefined8 *)(unaff_x20 + 0x78);
  uStack_100 = *(undefined8 *)(unaff_x20 + 0x70);
  local_f0 = *(undefined1 *)(unaff_x20 + 0x80);
  _swift_retain(puVar4);
  FUN_10005b688(&local_120,FUN_10007401c);
  FUN_1001883f0(&local_a8);
  FUN_10005b688(&local_120,FUN_1000740e4);
  lStack_d8 = lStack_a0;
  local_e0 = local_a8;
  uStack_c8 = uStack_90;
  uStack_d0 = local_98;
  uStack_b8 = uStack_80;
  local_c0 = local_88;
  AVar7.unknown = (undefined *)&local_e0;
  FUN_100074b38();
  lVar9 = local_e0 * 0x32;
  if (SUB168(SEXT816(local_e0) * SEXT816(0x32),8) != lVar9 >> 0x3f) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100072d68);
    (*pcVar1)();
  }
  if (SUB168(SEXT816(lStack_d8) * SEXT816(0x32),8) == lStack_d8 * 0x32 >> 0x3f) {
    SwiftUI::Alignment::get_leading(AVar7);
    SwiftUI::_FrameLayout::_init((undefined *)(double)lVar9);
    FUN_100074894();
    puVar8 = &DAT_100708af0;
    _swift_allocObject(&DAT_100708af0,lVar3,uVar13 | 7);
    FUN_1000748dc(puVar12,puVar8 + uVar15);
    _swift_release(puVar4);
    *param_1 = FUN_100074920;
    param_1[1] = local_128;
    param_1[2] = FUN_100074970;
    param_1[3] = puVar5;
    param_1[4] = FUN_100074ae8;
    param_1[5] = puVar6;
    param_1[7] = lStack_a0;
    param_1[6] = local_a8;
    param_1[9] = uStack_90;
    param_1[8] = local_98;
    param_1[0xb] = uStack_80;
    param_1[10] = local_88;
    param_1[0xc] = FUN_100074b60;
    param_1[0xd] = puVar8;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100072d6c);
  (*pcVar1)();
}

