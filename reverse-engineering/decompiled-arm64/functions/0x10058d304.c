// rea decompile_all
// name: FUN_10058d304
// address: 0x10058d304
// body: available
// range: 0x10058d304-0x10058d47f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10058d304(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  CharacterSet CVar4;
  CharacterSet CVar5;
  void *pvVar6;
  undefined *puVar7;
  uint uVar8;
  long extraout_x8;
  long unaff_x20;
  CharacterSet in;
  long lVar9;
  String SVar10;
  undefined *local_c0;
  undefined *puStack_b8;
  ulong local_b0;
  undefined8 uStack_a8;
  bool local_a0;
  undefined8 local_90;
  undefined *puStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 local_70;
  
  CVar4 = Foundation::CharacterSet::typeMetadataAccessor();
  lVar9 = *(long *)(CVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  in.unknown = (undefined *)((long)&local_c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar1 = (undefined8 *)(unaff_x20 + *(int *)(param_2 + 0x24));
  uVar3 = *puVar1;
  puVar7 = (undefined *)puVar1[1];
  CVar5.unknown = puVar7;
  local_90 = uVar3;
  puStack_88 = puVar7;
  _swift_bridgeObjectRetain();
  CVar5 = Foundation::CharacterSet::get_whitespaces(CVar5);
  uVar8 = (uint)CVar5.unknown;
  FUN_10053be08();
  SVar10 = (extension_Foundation)::Swift::StringProtocol::trimmingCharacters(in);
  pvVar6 = SVar10.bridgeObject;
  (**(code **)(lVar9 + 8))(in.unknown,CVar4.unknown);
  _swift_bridgeObjectRelease(puVar7);
  _swift_bridgeObjectRelease(pvVar6);
  uVar2 = (ulong)SVar10.str & 0xffffffffffff;
  if (((ulong)pvVar6 & 0x2000000000000000) != 0) {
    uVar2 = (ulong)pvVar6 >> 0x38 & 0xf;
  }
  if (uVar2 == 0) {
    puStack_b8 = (undefined *)0x0;
    local_c0 = (undefined *)0x0;
    uStack_a8 = 0;
    local_b0 = 0;
  }
  else {
    local_90 = uVar3;
    puStack_88 = puVar7;
    _swift_bridgeObjectRetain(puVar7);
    puVar7 = PTR___type_metadata_for_Swift_String_100701480;
    local_c0 = (undefined *)SwiftUI::Text::_init();
    local_b0 = (ulong)(uVar8 & 1);
    puStack_b8 = puVar7;
    uStack_a8 = param_5;
  }
  local_a0 = uVar2 != 0;
  (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init
            ((Storage)((char)&stack0xfffffffffffffff0 + 0x50));
  param_1[1] = puStack_88;
  *param_1 = local_90;
  param_1[3] = uStack_78;
  param_1[2] = uStack_80;
  *(undefined1 *)(param_1 + 4) = local_70;
  return;
}

