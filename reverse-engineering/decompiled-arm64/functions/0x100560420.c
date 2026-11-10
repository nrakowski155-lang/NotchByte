// rea decompile_all
// name: FUN_100560420
// address: 0x100560420
// body: available
// range: 0x100560420-0x10056055f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100560420(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  VStack VVar3;
  VStack VVar4;
  HorizontalAlignment alignment;
  undefined *puVar5;
  long extraout_x8;
  long extraout_x12;
  long lVar6;
  undefined1 *puVar7;
  code *pcVar8;
  long lVar9;
  undefined1 auStack_90 [16];
  undefined8 local_80;
  undefined8 uStack_78;
  
  uVar1 = *(undefined8 *)(param_2 + 0x10);
  uVar2 = *(undefined8 *)(param_2 + 0x18);
  VVar3 = SwiftUI::VStack::typeMetadataAccessor();
  lVar9 = *(long *)(VVar3.unknown + -8);
  VVar4 = VVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  puVar7 = auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar6 = (long)puVar7 - extraout_x12;
  alignment = SwiftUI::HorizontalAlignment::get_leading(VVar4.unknown);
  FUN_100560368(param_2);
  local_80 = uVar1;
  uStack_78 = uVar2;
  SwiftUI::VStack::_init(alignment);
  puVar5 = PTR_SwiftUI__SwiftUI__VStack<undefined>_>SwiftUI__View_100700b78;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__VStack<undefined>_>SwiftUI__View_100700b78,VVar3.unknown);
  thunk_FUN_1000b5580(lVar6,puVar7,VVar3.unknown,puVar5);
  pcVar8 = *(code **)(lVar9 + 8);
  (*pcVar8)(puVar7,VVar3.unknown);
  FUN_1000b5580(param_1,lVar6,VVar3.unknown,puVar5);
  (*pcVar8)(lVar6,VVar3.unknown);
  return;
}

