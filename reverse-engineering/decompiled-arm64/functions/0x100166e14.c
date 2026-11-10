// rea decompile_all
// name: FUN_100166e14
// address: 0x100166e14
// body: available
// range: 0x100166e14-0x10016704f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100166ef0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100166e14(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined *param_5)

{
  uint uVar1;
  byte bVar2;
  Text TVar3;
  Text TVar4;
  Font FVar5;
  Text TVar6;
  Color CVar7;
  Text TVar8;
  undefined *puVar9;
  undefined *puVar10;
  Text TVar11;
  undefined8 uVar12;
  undefined *puVar13;
  ulong uVar14;
  ulong uVar15;
  
  FUN_100009414();
  puVar10 = PTR___type_metadata_for_Swift_String_100701480;
  puVar9 = PTR___type_metadata_for_Swift_String_100701480;
  uVar12 = param_2;
  TVar3 = SwiftUI::Text::_init();
  CVar7.unknown = param_5;
  TVar4 = SwiftUI::Text::_init(TVar3.unknown,puVar10,param_2);
  FVar5 = SwiftUI::Font::get_caption(TVar4.unknown);
  uVar14 = (ulong)((uint)param_2 & 1);
  TVar11 = TVar4;
  puVar13 = puVar10;
  TVar6 = SwiftUI::Text::_font(FVar5.unknown);
  _swift_release(FVar5.unknown);
  FUN_10000e010(TVar4.unknown,puVar10,(uint)param_2 & 1);
  _swift_bridgeObjectRelease();
  CVar7 = SwiftUI::Color::get_secondary(CVar7);
  uVar15 = (ulong)((uint)puVar13 & 1);
  TVar4 = TVar6;
  puVar10 = TVar11.unknown;
  TVar8 = SwiftUI::Text::_foregroundColor(CVar7.unknown);
  _swift_release(CVar7.unknown);
  FUN_10000e010(TVar6.unknown,TVar11.unknown,(uint)puVar13 & 1);
  _swift_bridgeObjectRelease(uVar14);
  bVar2 = (byte)uVar12 & 1;
  uVar1 = (uint)puVar10 & 1;
  *param_1 = TVar3.unknown;
  param_1[1] = puVar9;
  *(byte *)(param_1 + 2) = bVar2;
  param_1[3] = param_5;
  param_1[4] = TVar8.unknown;
  param_1[5] = TVar4.unknown;
  *(char *)(param_1 + 6) = (char)uVar1;
  param_1[7] = uVar15;
  FUN_10000e000(TVar3.unknown);
  _swift_bridgeObjectRetain(param_5);
  FUN_10000e000(TVar8.unknown,TVar4.unknown,uVar1);
  _swift_bridgeObjectRetain(uVar15);
  FUN_10000e010(TVar8.unknown,TVar4.unknown,uVar1);
  _swift_bridgeObjectRelease(uVar15);
  FUN_10000e010(TVar3.unknown,puVar9,bVar2);
  _swift_bridgeObjectRelease(param_5);
  return;
}

