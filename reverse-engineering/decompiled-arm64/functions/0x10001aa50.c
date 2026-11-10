// rea decompile_all
// name: FUN_10001aa50
// address: 0x10001aa50
// body: available
// range: 0x10001aa50-0x10001abb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10001aa50(byte *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  byte param_5,undefined8 param_6,undefined8 param_7)

{
  UnitCurve UVar1;
  undefined *puVar2;
  ulong uVar3;
  long extraout_x12;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  undefined1 *puVar8;
  long lVar9;
  code *pcVar10;
  ulong uVar11;
  undefined1 auStack_80 [8];
  byte *local_78;
  
  local_78 = param_1;
  UVar1 = SwiftUI::UnitCurve::typeMetadataAccessor();
  lVar9 = *(long *)(UVar1.unknown + -8);
  lVar6 = *(long *)(lVar9 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar8 = auStack_80 + -(lVar6 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  pcVar10 = *(code **)(lVar9 + 0x10);
  (*pcVar10)((long)puVar8 - extraout_x12,param_6,UVar1.unknown);
  (*pcVar10)(puVar8,param_7,UVar1.unknown);
  uVar3 = (ulong)*(byte *)(lVar9 + 0x50);
  uVar5 = uVar3 + 0x11 & (uVar3 ^ 0xffffffffffffffff);
  lVar6 = lVar6 + 7;
  uVar7 = lVar6 + uVar5 & 0xfffffffffffffff8;
  uVar11 = uVar3 + uVar7 + 8 & (uVar3 ^ 0xffffffffffffffff);
  uVar4 = lVar6 + uVar11 & 0xfffffffffffffff8;
  puVar2 = &DAT_1007049c0;
  _swift_allocObject(&DAT_1007049c0,uVar4 + 8,uVar3 | 7);
  puVar2[0x10] = param_5 & 1;
  pcVar10 = *(code **)(lVar9 + 0x20);
  (*pcVar10)(puVar2 + uVar5,(long)puVar8 - extraout_x12,UVar1.unknown);
  *(undefined8 *)(puVar2 + uVar7) = param_2;
  (*pcVar10)(puVar2 + uVar11,puVar8,UVar1.unknown);
  *(undefined8 *)(puVar2 + uVar4) = param_3;
  *local_78 = param_5 & 1;
  local_78[8] = 0;
  local_78[9] = 0;
  local_78[10] = 0;
  local_78[0xb] = 0;
  local_78[0xc] = 0;
  local_78[0xd] = 0;
  local_78[0xe] = 0;
  local_78[0xf] = 0;
  *(code **)(local_78 + 0x10) = FUN_10001b230;
  *(undefined **)(local_78 + 0x18) = puVar2;
  return;
}

