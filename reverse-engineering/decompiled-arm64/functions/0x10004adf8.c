// rea decompile_all
// name: FUN_10004adf8
// address: 0x10004adf8
// body: available
// range: 0x10004adf8-0x10004af8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010004aef0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10004adf8(undefined8 *param_1,byte *param_2)

{
  ColorResource CVar1;
  ColorResource CVar2;
  Color CVar3;
  Color CVar4;
  StrokeStyle SVar5;
  Alignment AVar6;
  Set _all;
  undefined8 uVar7;
  long extraout_x8;
  long lVar8;
  double dVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 in_d3;
  undefined1 local_90 [8];
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  CVar1 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  lVar8 = *(long *)(CVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  if (DAT_100759d38 != -1) {
    _swift_once(&DAT_100759d38,FUN_1001baa4c);
  }
  CVar2 = CVar1;
  FUN_100009074(CVar1.unknown,&DAT_100782d58);
  (**(code **)(lVar8 + 0x10))
            (local_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),CVar2.unknown,CVar1.unknown);
  CVar3 = SwiftUI::Color::init
                    ((ColorResource)(local_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)));
  if ((*param_2 & 1) == 0) {
    dVar9 = 0.1;
    if ((param_2[0x18] & 1) == 0) {
      dVar9 = 0.0;
    }
  }
  else {
    dVar9 = 0.1;
  }
  CVar4 = SwiftUI::Color::opacity(dVar9,CVar3);
  _swift_release(CVar3.unknown);
  uVar11 = 0x4024000000000000;
  uVar12 = 0;
  uVar7 = 0;
  SVar5 = SwiftUI::StrokeStyle::init
                    (&local_88,0x3fe0000000000000,CVar4.unknown,0,
                     PTR___swiftEmptyArrayStorage_1007028e8);
  AVar6 = SwiftUI::Alignment::get_center(SVar5.unknown);
  _all = SwiftUI::Edge::Set::get_all(AVar6.unknown);
  uVar10 = 0x3fe0000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)_all.unknown);
  *param_1 = local_88;
  param_1[1] = local_80;
  param_1[2] = local_78;
  param_1[3] = local_70;
  param_1[4] = local_68;
  param_1[5] = CVar4.unknown;
  *(undefined2 *)(param_1 + 6) = 0x100;
  param_1[7] = AVar6.unknown;
  param_1[8] = uVar7;
  *(char *)(param_1 + 9) = (char)_all.unknown;
  param_1[10] = uVar10;
  param_1[0xb] = uVar11;
  param_1[0xc] = uVar12;
  param_1[0xd] = in_d3;
  *(undefined1 *)(param_1 + 0xe) = 0;
  return;
}

