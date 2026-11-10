// rea decompile_all
// name: FUN_100072848
// address: 0x100072848
// body: available
// range: 0x100072848-0x100072a1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100072848(undefined8 param_1,undefined8 param_2,Calendar param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  code *pcVar5;
  State SVar6;
  Date DVar7;
  long extraout_x8;
  long extraout_x8_00;
  ulong uVar8;
  undefined8 *unaff_x20;
  long lVar9;
  long lVar10;
  Date for;
  long lVar11;
  long lVar12;
  undefined8 local_90;
  undefined *local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined *local_68;
  
  local_90 = param_1;
  local_88 = (undefined *)Foundation::Calendar::typeMetadataAccessor();
  lVar11 = *(long *)(local_88 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  lVar10 = (long)&local_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  DVar7 = Foundation::Date::typeMetadataAccessor();
  lVar12 = *(long *)(DVar7.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  for.unknown = (undefined *)(lVar10 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  uStack_78 = unaff_x20[1];
  local_80 = *unaff_x20;
  SVar6.unfulfilled = 0x40;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar6);
  puVar4 = local_68;
  uVar2 = unaff_x20[6];
  uVar3 = unaff_x20[7];
  SVar6.unfulfilled = 0x38;
  local_80 = uVar2;
  uStack_78 = uVar3;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar6);
  lVar9 = *(long *)(local_68 + 0x10);
  _swift_bridgeObjectRelease();
  puVar1 = (undefined *)(lVar9 - 1U);
  if ((long)puVar4 <= (long)(lVar9 - 1U)) {
    puVar1 = puVar4;
  }
  local_80 = uVar2;
  uStack_78 = uVar3;
  SwiftUI::State::get_wrappedValue(SVar6);
  lVar9 = *(long *)(local_68 + 0x10);
  _swift_bridgeObjectRelease();
  if (lVar9 == 0) {
    local_68 = (undefined *)Foundation::Date::init();
  }
  else {
    uVar8 = (ulong)puVar1 & ((long)puVar1 >> 0x3f ^ 0xffffffffffffffffU);
    local_80 = uVar2;
    uStack_78 = uVar3;
    SwiftUI::State::get_wrappedValue(SVar6);
    if (*(ulong *)(local_68 + 0x10) <= uVar8) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x100072a20);
      (*pcVar5)();
    }
    param_3.unknown =
         local_68 +
         *(long *)(lVar12 + 0x48) * uVar8 +
         ((ulong)*(byte *)(lVar12 + 0x50) + 0x20 &
         ((ulong)*(byte *)(lVar12 + 0x50) ^ 0xffffffffffffffff));
    (**(code **)(lVar12 + 0x10))(for.unknown,param_3.unknown,DVar7.unknown);
    _swift_bridgeObjectRelease();
  }
  Foundation::Calendar::get_current((Calendar)local_68);
  Foundation::Calendar::startOfDay(for,param_3);
  (**(code **)(lVar11 + 8))(lVar10,local_88);
  (**(code **)(lVar12 + 8))(for.unknown,DVar7.unknown);
  return;
}

