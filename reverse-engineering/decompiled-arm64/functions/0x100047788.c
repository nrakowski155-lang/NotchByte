// rea decompile_all
// name: FUN_100047788
// address: 0x100047788
// body: available
// range: 0x100047788-0x1000478e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010004784c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100047788(undefined8 *param_1,undefined8 param_2,undefined8 param_3,String *param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  String systemName;
  uint uVar1;
  Image IVar2;
  Text TVar4;
  UnitPoint UVar5;
  AnyTransition AVar6;
  undefined *puVar7;
  void *pvVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 local_90;
  undefined1 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  char *local_70;
  void *local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  Image IVar3;
  
  systemName = *param_4;
  _swift_bridgeObjectRetain(param_4->bridgeObject);
  IVar2 = SwiftUI::Image::init(systemName);
  pvVar8 = param_4[1].bridgeObject;
  if (pvVar8 == (void *)0x0) {
    TVar4.unknown = (undefined *)0x0;
    uVar10 = 0;
    param_7 = 0;
    AVar6.unknown = (undefined *)0x0;
    puVar7 = (undefined *)0x0;
  }
  else {
    local_70 = param_4[1].str;
    IVar3 = IVar2;
    local_68 = pvVar8;
    FUN_100009414();
    uVar1 = (uint)IVar3.unknown;
    _swift_bridgeObjectRetain(pvVar8);
    puVar7 = PTR___type_metadata_for_Swift_String_100701480;
    TVar4 = SwiftUI::Text::_init();
    UVar5 = SwiftUI::UnitPoint::get_center(TVar4.unknown);
    local_70 = (char *)0x4038000000000000;
    local_68 = (void *)((ulong)local_68 & 0xffffffffffffff00);
    local_60 = param_2;
    uStack_58 = param_3;
    UVar5 = SwiftUI::UnitPoint::get_center(UVar5);
    local_90 = 0x4038000000000000;
    local_88 = 1;
    local_80 = param_2;
    uStack_78 = param_3;
    FUN_1000090c8();
    AVar6 = SwiftUI::AnyTransition::_modifier(UVar5.unknown,&local_90,&DAT_100706380,UVar5.unknown);
    uVar10 = (ulong)(uVar1 & 1);
  }
  uVar9 = (ulong)(pvVar8 != (void *)0x0);
  *param_1 = IVar2.unknown;
  param_1[1] = TVar4.unknown;
  param_1[2] = puVar7;
  param_1[3] = uVar10;
  param_1[4] = param_7;
  param_1[5] = uVar9;
  param_1[6] = AVar6.unknown;
  _swift_retain(IVar2.unknown);
  FUN_100048338(TVar4.unknown,puVar7,uVar10,param_7,uVar9,AVar6.unknown);
  FUN_100048374(TVar4.unknown,puVar7,uVar10,param_7,uVar9,AVar6.unknown);
  _swift_release(IVar2.unknown);
  return;
}

