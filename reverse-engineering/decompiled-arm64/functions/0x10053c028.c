// rea decompile_all
// name: FUN_10053c028
// address: 0x10053c028
// body: available
// range: 0x10053c028-0x10053c103 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10053c028(undefined8 *param_1,byte *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  Locale LVar1;
  Locale LVar2;
  long lVar3;
  long lVar4;
  Text TVar5;
  undefined *puVar6;
  byte bVar7;
  long extraout_x8;
  ulong uVar8;
  long lVar9;
  long local_50;
  ulong uStack_48;
  
  LVar1 = Foundation::Locale::typeMetadataAccessor();
  lVar9 = *(long *)(LVar1.unknown + -8);
  LVar2 = LVar1;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  lVar4 = (long)&local_50 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  uVar8 = (ulong)(0x3c3e3d3b >> (ulong)((*param_2 & 3) << 3));
  Foundation::Locale::get_current(LVar2);
  lVar3 = lVar4;
  FUN_100573b7c();
  (**(code **)(lVar9 + 8))(lVar4,LVar1.unknown);
  bVar7 = (byte)lVar4;
  local_50 = lVar3;
  uStack_48 = uVar8;
  FUN_10053be08();
  puVar6 = PTR___type_metadata_for_Swift_String_100701480;
  TVar5 = SwiftUI::Text::_init();
  *param_1 = TVar5.unknown;
  param_1[1] = puVar6;
  *(byte *)(param_1 + 2) = bVar7 & 1;
  param_1[3] = param_5;
  return;
}

