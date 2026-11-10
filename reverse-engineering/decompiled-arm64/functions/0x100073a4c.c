// rea decompile_all
// name: FUN_100073a4c
// address: 0x100073a4c
// body: available
// range: 0x100073a4c-0x100073c9f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100073a4c(double param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  State SVar4;
  undefined *puVar5;
  undefined *puVar6;
  double dVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 uVar10;
  double dVar11;
  undefined8 local_80;
  undefined8 local_78;
  double local_58;
  
  if (DAT_100759bd8 != -1) {
    _swift_once(&DAT_100759bd8,FUN_100108658);
  }
  if (ABS(param_1) <= 50.0) {
    uVar10 = param_2[2];
    uVar8 = param_2[3];
    dVar11 = DAT_100782be0 / 3.0;
    SVar4.unfulfilled = 0x10;
    local_80 = uVar10;
    local_78 = uVar8;
    FUN_1000025c4();
    SwiftUI::State::get_wrappedValue(SVar4);
    if (ABS(local_58) <= dVar11) {
      uVar9 = 0;
      goto LAB_100073b18;
    }
    local_80 = uVar10;
    local_78 = uVar8;
    SwiftUI::State::get_wrappedValue(SVar4);
    param_1 = local_58;
  }
  uVar9 = 0xffffffffffffffff;
  if (param_1 <= 0.0) {
    uVar9 = 1;
  }
LAB_100073b18:
  uVar10 = param_2[8];
  uVar8 = param_2[9];
  puVar5 = &DAT_100761e68;
  local_80 = uVar10;
  local_78 = uVar8;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue((State)(char)puVar5);
  if ((local_58 <= 0.0) || ((long)uVar9 < 1)) {
    local_80 = uVar10;
    local_78 = uVar8;
    SwiftUI::State::get_wrappedValue((State)(char)puVar5);
    if (local_58 < 0.0) {
      uVar9 = uVar9 & ((long)uVar9 >> 0x3f ^ 0xffffffffffffffffU);
    }
  }
  else {
    uVar9 = 0;
  }
  uVar1 = *param_2;
  uVar2 = param_2[1];
  puVar6 = &DAT_100761e40;
  local_80 = uVar1;
  local_78 = uVar2;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue((State)(char)puVar6);
  dVar11 = (double)((long)local_58 + uVar9);
  if (!SCARRY8((long)local_58,uVar9)) {
    if (-1 < (long)dVar11) {
      local_80 = param_2[6];
      local_78 = param_2[7];
      SVar4.unfulfilled = 0x38;
      FUN_1000025c4();
      SwiftUI::State::get_wrappedValue(SVar4);
      dVar7 = *(double *)((long)local_58 + 0x10);
      _swift_bridgeObjectRelease();
      if ((ulong)dVar11 < (ulong)dVar7) {
        local_80 = uVar1;
        local_78 = uVar2;
        local_58 = dVar11;
        SwiftUI::State::set_wrappedValue((State *)&local_80,&local_58,puVar6);
      }
    }
    local_80 = param_2[2];
    local_78 = param_2[3];
    local_58 = 0.0;
    puVar6 = &DAT_100760110;
    FUN_1000025c4(&DAT_100760110);
    SwiftUI::State::set_wrappedValue((State *)&local_80,&local_58,puVar6);
    local_58 = 0.0;
    local_80 = uVar10;
    local_78 = uVar8;
    SwiftUI::State::set_wrappedValue((State *)&local_80,&local_58,puVar5);
    return;
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x100073ca0);
  (*pcVar3)();
}

