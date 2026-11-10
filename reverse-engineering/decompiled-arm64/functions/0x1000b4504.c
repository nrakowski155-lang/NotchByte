// rea decompile_all
// name: FUN_1000b4504
// address: 0x1000b4504
// body: available
// range: 0x1000b4504-0x1000b4693 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000b4504(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  State SVar4;
  ColorResource CVar5;
  long lVar6;
  ColorResource CVar7;
  Color CVar8;
  Color CVar9;
  long extraout_x8;
  ColorResource CVar10;
  code *pcVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  long local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  
  CVar5 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  lVar12 = *(long *)(CVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  CVar10.unknown = (undefined *)((long)&local_a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  lVar6 = 0;
  FUN_10006ca48();
  uVar14 = *(undefined8 *)(param_2 + *(int *)(lVar6 + 0x1c));
  lVar6 = 0;
  FUN_1000b3f84();
  puVar1 = (undefined8 *)(param_2 + *(int *)(lVar6 + 0x18));
  uVar15 = *puVar1;
  uVar13 = puVar1[1];
  SVar4.unfulfilled = 0x10;
  local_a0 = lVar6;
  local_98 = uVar15;
  local_90 = uVar13;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar4);
  uVar3 = local_88;
  if (DAT_100759d38 != -1) {
    _swift_once(&DAT_100759d38,FUN_1001baa4c);
  }
  CVar7 = CVar5;
  FUN_100009074(CVar5.unknown,&DAT_100782d58);
  pcVar11 = *(code **)(lVar12 + 0x10);
  (*pcVar11)(CVar10.unknown,CVar7.unknown,CVar5.unknown);
  CVar8 = SwiftUI::Color::init(CVar10);
  local_98 = uVar15;
  local_90 = uVar13;
  SwiftUI::State::get_wrappedValue(SVar4);
  (*pcVar11)(CVar10.unknown,CVar7.unknown,CVar5.unknown);
  CVar9 = SwiftUI::Color::init(CVar10);
  uVar2 = *(undefined1 *)(param_2 + *(int *)(local_a0 + 0x14));
  *param_1 = uVar14;
  param_1[1] = uVar3;
  param_1[2] = CVar8.unknown;
  param_1[3] = uVar14;
  param_1[4] = local_88;
  param_1[5] = CVar9.unknown;
  *(undefined1 *)(param_1 + 6) = uVar2;
  return;
}

