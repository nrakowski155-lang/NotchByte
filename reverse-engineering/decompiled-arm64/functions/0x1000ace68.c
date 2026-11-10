// rea decompile_all
// name: FUN_1000ace68
// address: 0x1000ace68
// body: available
// range: 0x1000ace68-0x1000ad02b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001000acff8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1000ace68(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  AnimationTimelineSchedule AVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long extraout_x8;
  ulong uVar7;
  long extraout_x12;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  
  lVar12 = *(long *)(param_2 + -8);
  lVar10 = *(long *)(lVar12 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  AVar2 = SwiftUI::AnimationTimelineSchedule::typeMetadataAccessor();
  puVar1 = PTR_typeMetadataAccessor_1007001f8;
  lVar11 = *(long *)(AVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  lVar9 = (long)(&stack0xffffffffffffffa0 + -(lVar10 + 0xfU & 0xfffffffffffffff0)) -
          (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = lVar9 - extraout_x12;
  SwiftUI::AnimationTimelineSchedule::_init(false);
  FUN_100009368();
  uVar7 = (ulong)*(byte *)(lVar12 + 0x50);
  uVar13 = uVar7 + 0x10 & (uVar7 ^ 0xffffffffffffffff);
  puVar3 = &DAT_10070b370;
  _swift_allocObject(&DAT_10070b370,uVar13 + lVar10,uVar7 | 7);
  FUN_1000ad18c(&stack0xffffffffffffffa0 + -(lVar10 + 0xfU & 0xfffffffffffffff0),puVar3 + uVar13);
  (**(code **)(lVar11 + 0x10))(lVar9,lVar8,AVar2.unknown);
  puVar4 = &DAT_10070b398;
  _swift_allocObject(&DAT_10070b398,0x20,7);
  *(code **)(puVar4 + 0x10) = FUN_1000ad1d0;
  *(undefined **)(puVar4 + 0x18) = puVar3;
  puVar3 = &DAT_100763a20;
  FUN_1000025c4(&DAT_100763a20);
  puVar5 = &DAT_100763a28;
  FUN_100002a04(&DAT_100763a28,puVar1,
                PTR_SwiftUI__SwiftUI__AnimationTimelineSchedule_>SwiftUI__TimelineSchedule_1007001f0
               );
  puVar6 = puVar5;
  FUN_1000ad248();
  (extension_SwiftUI)::SwiftUI::TimelineView::_init
            (param_1,puVar6,FUN_1000ad240,puVar4,AVar2.unknown,puVar3,puVar5,puVar6);
  (**(code **)(lVar11 + 8))(lVar8,AVar2.unknown);
  return;
}

