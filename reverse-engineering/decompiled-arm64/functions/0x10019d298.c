// rea decompile_all
// name: FUN_10019d298
// address: 0x10019d298
// body: available
// range: 0x10019d298-0x10019d3e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010019d3a4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10019d298(void *param_1,undefined8 param_2,undefined8 param_3)

{
  Alignment AVar1;
  UnitPoint UVar2;
  AnyTransition AVar3;
  byte *unaff_x20;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 local_350;
  undefined1 local_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined1 local_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined1 auStack_310 [272];
  undefined1 auStack_200 [160];
  undefined1 auStack_160 [272];
  
  AVar1.unknown = unaff_x20;
  FUN_10019d3e4(auStack_200);
  SwiftUI::Alignment::get_center(AVar1);
  FUN_1000c2788(auStack_160,0,1,0,1,0x7ff0000000000000,0,0,1);
  UVar2.unknown = auStack_200;
  FUN_10019d7b8();
  if ((*unaff_x20 & 1) == 0) {
    SwiftUI::UnitPoint::get_leading(UVar2);
    uVar6 = *(undefined8 *)(unaff_x20 + 0x10);
    uVar7 = *(undefined8 *)(unaff_x20 + 0x18);
    uVar4 = param_2;
    uVar5 = param_3;
    UVar2.unknown = _memcpy(auStack_310,auStack_160,0x110);
    UVar2 = SwiftUI::UnitPoint::get_leading(UVar2);
  }
  else {
    SwiftUI::UnitPoint::get_trailing(UVar2);
    uVar6 = *(undefined8 *)(unaff_x20 + 0x10);
    uVar7 = *(undefined8 *)(unaff_x20 + 0x18);
    uVar4 = param_2;
    uVar5 = param_3;
    UVar2.unknown = _memcpy(auStack_310,auStack_160,0x110);
    UVar2 = SwiftUI::UnitPoint::get_trailing(UVar2);
  }
  local_330 = 0x403e000000000000;
  local_328 = 0;
  local_350 = 0x403e000000000000;
  local_348 = 1;
  local_340 = uVar4;
  uStack_338 = uVar5;
  local_320 = uVar4;
  uStack_318 = uVar5;
  FUN_1000090c8();
  AVar3 = SwiftUI::AnyTransition::_modifier(UVar2.unknown,&local_350,&DAT_100706380,UVar2.unknown);
  _memcpy(param_1,auStack_310,0x110);
  *(undefined8 *)((long)param_1 + 0x110) = uVar6;
  *(undefined8 *)((long)param_1 + 0x118) = uVar7;
  *(undefined8 *)((long)param_1 + 0x120) = param_2;
  *(undefined8 *)((long)param_1 + 0x128) = param_3;
  *(undefined **)((long)param_1 + 0x130) = AVar3.unknown;
  return;
}

