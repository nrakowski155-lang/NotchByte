// rea decompile_all
// name: FUN_1000ebf54
// address: 0x1000ebf54
// body: available
// range: 0x1000ebf54-0x1000ec1db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000ebf54(void)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  NSHostingView *pNVar5;
  double *self;
  ID IVar6;
  ID unaff_x20;
  double dVar7;
  double dVar8;
  double in_d3;
  code *pcVar9;
  double local_130;
  undefined8 uStack_128;
  double local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined *local_f8;
  code *local_f0;
  undefined *puStack_e8;
  undefined1 local_e0;
  double local_d8;
  undefined8 uStack_d0;
  double local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined1 local_a8;
  undefined7 uStack_a7;
  undefined *puStack_a0;
  code *local_98;
  undefined *puStack_90;
  
  pcVar9 = *(code **)(unaff_x20 + DAT_10075e880);
  uVar1 = ((undefined8 *)(unaff_x20 + DAT_10075e880))[1];
  _swift_retain(uVar1);
  (*pcVar9)(&local_d8);
  _swift_release(uVar1);
  puVar2 = &DAT_10061c4e0;
  _swift_getKeyPath();
  puVar3 = &DAT_10070e330;
  _swift_allocObject(&DAT_10070e330,0x18,7);
  *(ID *)(puVar3 + 0x10) = unaff_x20;
  puVar4 = &DAT_10070e358;
  _swift_allocObject(&DAT_10070e358,0x20,7);
  *(code **)(puVar4 + 0x10) = FUN_1000f1c64;
  *(undefined **)(puVar4 + 0x18) = puVar3;
  local_e0 = local_a8;
  local_98 = FUN_100003730;
  local_100 = CONCAT71(uStack_a7,local_a8);
  pcVar9 = FUN_100003730;
  uStack_108 = uStack_b0;
  local_110 = local_b8;
  local_f0 = FUN_100003730;
  uStack_128 = uStack_d0;
  local_130 = local_d8;
  uStack_118 = uStack_c0;
  local_120 = local_c8;
  pNVar5 = (NSHostingView *)&DAT_100766048;
  dVar7 = local_c8;
  dVar8 = local_d8;
  local_f8 = puVar2;
  puStack_e8 = puVar4;
  puStack_a0 = puVar2;
  puStack_90 = puVar4;
  FUN_1000025c4(&DAT_100766048);
  _objc_allocWithZone();
  FUN_1000f1c6c(&local_d8);
  self = &local_130;
  SwiftUI::NSHostingView::_init(pNVar5);
  _objc_msgSend(unaff_x20,"setContentView:",self);
  _objc_msgSend((ID)self,"intrinsicContentSize");
  IVar6 = _objc_msgSend(unaff_x20,"screen");
  if (IVar6 == 0) {
    in_d3 = 0.0;
    pcVar9 = (code *)0x0;
  }
  else {
    _objc_msgSend(IVar6,"frame");
  }
  IVar6 = _objc_msgSend(unaff_x20,"toolbar");
  if (IVar6 != 0) {
    dVar8 = dVar8 + 51.0;
  }
  _objc_msgSend(unaff_x20,"setContentSize:",dVar7,dVar8);
  _objc_msgSend(unaff_x20,"setFrameOrigin:",((double)pcVar9 - dVar7) * 0.5,(in_d3 - dVar8) * 0.5);
  _objc_msgSend(unaff_x20,"makeKeyAndOrderFront:",0);
  local_130 = local_d8;
  uStack_128 = uStack_d0;
  local_120 = local_c8;
  uStack_118 = uStack_c0;
  local_110 = local_b8;
  uStack_108 = uStack_b0;
  local_100 = CONCAT71(local_100._1_7_,local_a8);
  local_f0 = FUN_100003730;
  local_f8 = puVar2;
  puStack_e8 = puVar4;
  FUN_1000f1d00(&local_130);
  return;
}

