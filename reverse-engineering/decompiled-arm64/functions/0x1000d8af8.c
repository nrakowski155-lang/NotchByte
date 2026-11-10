// rea decompile_all
// name: FUN_1000d8af8
// address: 0x1000d8af8
// body: available
// range: 0x1000d8af8-0x1000d8c4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001000d8c1c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1000d8af8(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  AnimationTimelineSchedule AVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long extraout_x8;
  long extraout_x12;
  long lVar6;
  long lVar7;
  
  AVar1 = SwiftUI::AnimationTimelineSchedule::typeMetadataAccessor();
  lVar7 = *(long *)(AVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar6 = (long)(&stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
          extraout_x12;
  SwiftUI::AnimationTimelineSchedule::_init(false);
  puVar2 = &DAT_10070ce58;
  _swift_allocObject(&DAT_10070ce58,0x20,7);
  *(undefined8 *)(puVar2 + 0x10) = param_2;
  *(undefined8 *)(puVar2 + 0x18) = param_3;
  (**(code **)(lVar7 + 0x10))
            (&stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),lVar6,
             AVar1.unknown);
  puVar3 = &DAT_10070ce80;
  _swift_allocObject(&DAT_10070ce80,0x20,7);
  *(code **)(puVar3 + 0x10) = FUN_1000d955c;
  *(undefined **)(puVar3 + 0x18) = puVar2;
  puVar2 = &DAT_100764fa8;
  FUN_1000025c4(&DAT_100764fa8);
  puVar4 = puVar2;
  FUN_1000d9728();
  puVar5 = puVar4;
  FUN_1000d93d4();
  (extension_SwiftUI)::SwiftUI::TimelineView::_init
            (param_1,puVar5,FUN_1000d9708,puVar3,AVar1.unknown,puVar2,puVar4,puVar5);
  (**(code **)(lVar7 + 8))(lVar6,AVar1.unknown);
  return;
}

