// rea decompile_all
// name: FUN_100185f00
// address: 0x100185f00
// body: available
// range: 0x100185f00-0x1001860ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100186000 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100185f00(undefined8 *param_1,long param_2)

{
  ColorResource CVar1;
  undefined *puVar2;
  StrokeStyle SVar3;
  Color CVar4;
  long extraout_x8;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  Alignment AVar10;
  undefined8 uVar11;
  ColorResource CVar12;
  Color CVar13;
  undefined8 uVar14;
  long lVar15;
  undefined8 uVar16;
  undefined *local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  CVar1 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  lVar15 = *(long *)(CVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  CVar12.unknown = (undefined *)((long)&local_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  local_90 = (undefined *)0x0;
  AVar10.unknown = (undefined *)0x0;
  uVar11 = 0;
  CVar13.unknown = (undefined *)0x0;
  uVar5 = 0;
  uVar6 = 0;
  uVar7 = 0;
  uVar8 = 0;
  uVar9 = 0;
  uVar14 = 0;
  uVar16 = 0;
  if (*(char *)(param_2 + _TtC9NotchNook8TrayFile::isImage) == '\x01') {
    if (DAT_100759d38 != -1) {
      _swift_once(&DAT_100759d38,FUN_1001baa4c);
    }
    puVar2 = CVar1.unknown;
    FUN_100009074();
    (**(code **)(lVar15 + 0x10))(CVar12.unknown,puVar2,CVar1.unknown);
    local_90 = (undefined *)SwiftUI::Color::init(CVar12);
    uVar11 = 0;
    SVar3 = SwiftUI::StrokeStyle::init
                      (&local_88,0x4000000000000000,0x4024000000000000,0,local_90,0,
                       PTR___swiftEmptyArrayStorage_1007028e8);
    AVar10 = SwiftUI::Alignment::get_center(SVar3.unknown);
    CVar4 = SwiftUI::Color::get_black(AVar10.unknown);
    CVar13 = SwiftUI::Color::opacity(0.5,CVar4);
    _swift_release(CVar4.unknown);
    uVar5 = 0x3ff0000000000000;
    uVar6 = 0x100;
    uVar7 = local_88;
    uVar8 = local_78;
    uVar9 = local_68;
    uVar14 = uStack_80;
    uVar16 = uStack_70;
  }
  *param_1 = uVar7;
  param_1[1] = uVar14;
  param_1[2] = uVar8;
  param_1[3] = uVar16;
  param_1[4] = uVar9;
  param_1[5] = local_90;
  param_1[6] = uVar6;
  param_1[7] = AVar10.unknown;
  param_1[8] = uVar11;
  param_1[9] = CVar13.unknown;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[10] = uVar5;
  return;
}

