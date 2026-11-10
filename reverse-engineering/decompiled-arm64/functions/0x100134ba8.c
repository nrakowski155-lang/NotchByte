// rea decompile_all
// name: FUN_100134ba8
// address: 0x100134ba8
// body: available
// range: 0x100134ba8-0x100134de3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100134ba8(undefined8 *param_1)

{
  Text TVar1;
  Color CVar2;
  Text TVar3;
  Text TVar4;
  Text TVar5;
  undefined *puVar6;
  uint uVar7;
  uint uVar8;
  undefined *puVar9;
  ulong in_x3;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong local_b0;
  undefined *puStack_a8;
  long local_68;
  
  uVar8 = 0x768ba8;
  FUN_1000025c4();
  uVar7 = uVar8;
  SwiftUI::State::get_wrappedValue((State)(char)uVar8);
  if (local_68 == 0) {
    TVar3.unknown = (undefined *)0x0;
    local_b0 = 0;
    puStack_a8 = (undefined *)0x0;
    uVar11 = 0;
  }
  else {
    FUN_100009414();
    puVar6 = PTR___type_metadata_for_Swift_String_100701480;
    TVar1 = SwiftUI::Text::_init();
    CVar2 = SwiftUI::Color::get_red(TVar1.unknown);
    local_b0 = (ulong)(uVar7 & 1);
    puStack_a8 = TVar1.unknown;
    puVar9 = puVar6;
    TVar3 = SwiftUI::Text::_foregroundColor(CVar2.unknown);
    uVar10 = local_b0;
    _swift_release(CVar2.unknown);
    FUN_10000e010(TVar1.unknown,puVar6,uVar7 & 1);
    _swift_bridgeObjectRelease(in_x3);
    uVar11 = (ulong)((uint)puVar9 & 1);
    in_x3 = uVar10;
  }
  SwiftUI::State::get_wrappedValue((State)(char)uVar8);
  if (local_68 == 0) {
    TVar5.unknown = (undefined *)0x0;
    TVar1.unknown = (undefined *)0x0;
    uVar12 = 0;
    uVar10 = 0;
  }
  else {
    FUN_100009414();
    puVar6 = PTR___type_metadata_for_Swift_String_100701480;
    TVar4 = SwiftUI::Text::_init();
    CVar2 = SwiftUI::Color::get_green(TVar4.unknown);
    uVar10 = (ulong)(uVar8 & 1);
    TVar1 = TVar4;
    puVar9 = puVar6;
    TVar5 = SwiftUI::Text::_foregroundColor(CVar2.unknown);
    _swift_release(CVar2.unknown);
    FUN_10000e010(TVar4.unknown,puVar6,uVar8 & 1);
    _swift_bridgeObjectRelease(in_x3);
    uVar12 = (ulong)((uint)puVar9 & 1);
  }
  *param_1 = TVar3.unknown;
  param_1[1] = puStack_a8;
  param_1[2] = uVar11;
  param_1[3] = local_b0;
  param_1[4] = TVar5.unknown;
  param_1[5] = TVar1.unknown;
  param_1[6] = uVar12;
  param_1[7] = uVar10;
  FUN_100029a4c(TVar3.unknown,puStack_a8,uVar11,local_b0);
  FUN_100029a4c(TVar5.unknown,TVar1.unknown,uVar12,uVar10);
  FUN_100029af0(TVar5.unknown,TVar1.unknown,uVar12,uVar10);
  FUN_100029af0(TVar3.unknown,puStack_a8,uVar11,local_b0);
  return;
}

