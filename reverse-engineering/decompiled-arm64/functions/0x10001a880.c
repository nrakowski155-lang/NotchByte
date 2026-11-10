// rea decompile_all
// name: FUN_10001a880
// address: 0x10001a880
// body: available
// range: 0x10001a880-0x10001aa4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10001a880(undefined8 *param_1,undefined8 param_2,undefined8 param_3,ulong param_4,
                  byte param_5,undefined8 param_6,undefined8 param_7)

{
  bool bVar1;
  UnitCurve UVar2;
  UnitCurve UVar3;
  undefined *puVar4;
  ulong uVar5;
  long extraout_x12;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  code *pcVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *local_b0;
  code *local_a8;
  undefined *puStack_a0;
  bool local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 local_80;
  
  UVar2 = SwiftUI::UnitCurve::typeMetadataAccessor();
  lVar13 = *(long *)(UVar2.unknown + -8);
  lVar8 = *(long *)(lVar13 + 0x40);
  UVar3 = UVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar7 = (long)&local_b0 - (lVar8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  bVar1 = (param_4 & 1) == 0;
  if (bVar1) {
    pcVar11 = *(code **)(lVar13 + 0x10);
    (*pcVar11)(lVar7 - extraout_x12,param_6,UVar2.unknown);
    (*pcVar11)(lVar7,param_7,UVar2.unknown);
    uVar5 = (ulong)*(byte *)(lVar13 + 0x50);
    uVar10 = uVar5 + 0x11 & (uVar5 ^ 0xffffffffffffffff);
    lVar8 = lVar8 + 7;
    uVar9 = lVar8 + uVar10 & 0xfffffffffffffff8;
    uVar12 = uVar5 + uVar9 + 8 & (uVar5 ^ 0xffffffffffffffff);
    uVar6 = lVar8 + uVar12 & 0xfffffffffffffff8;
    puVar4 = &DAT_1007049e8;
    local_b0 = param_1;
    _swift_allocObject(&DAT_1007049e8,uVar6 + 8,uVar5 | 7);
    param_1 = local_b0;
    puVar4[0x10] = param_5 & 1;
    pcVar11 = *(code **)(lVar13 + 0x20);
    (*pcVar11)(puVar4 + uVar10,lVar7 - extraout_x12,UVar2.unknown);
    *(undefined8 *)(puVar4 + uVar9) = param_2;
    (*pcVar11)(puVar4 + uVar12,lVar7,UVar2.unknown);
    *(undefined8 *)(puVar4 + uVar6) = param_3;
    local_a8 = FUN_10001b57c;
    puStack_a0 = puVar4;
  }
  else {
    local_a8 = (code *)SwiftUI::Color::get_black((Color)UVar3.unknown);
    puStack_a0 = (undefined *)0x0;
  }
  local_98 = !bVar1;
  FUN_1000025c4(&DAT_10075ef00);
  FUN_10001b4a4();
  (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init
            ((Storage)((char)&stack0xfffffffffffffff0 + 0x68));
  param_1[1] = uStack_88;
  *param_1 = local_90;
  *(undefined1 *)(param_1 + 2) = local_80;
  return;
}

