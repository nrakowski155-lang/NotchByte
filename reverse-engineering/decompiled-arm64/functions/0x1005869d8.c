// rea decompile_all
// name: FUN_1005869d8
// address: 0x1005869d8
// body: available
// range: 0x1005869d8-0x100586be7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100586bac */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1005869d8(undefined8 param_1,undefined8 param_2,Binding<bool> param_3,undefined8 param_4,
                  undefined4 param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  ulong uVar4;
  Locale LVar5;
  long lVar6;
  long lVar7;
  undefined *local_c0;
  long local_b8;
  undefined *puStack_b0;
  undefined8 local_a8;
  undefined1 local_90;
  undefined *local_88;
  undefined8 uStack_80;
  byte local_78;
  byte local_77;
  long local_70;
  ulong uStack_68;
  
  local_a8 = param_1;
  puStack_b0 = (undefined *)Foundation::Locale::typeMetadataAccessor();
  local_b8 = *(long *)(puStack_b0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b8 + 0x40));
  lVar3 = (long)&local_c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar1 = &DAT_100782470;
  FUN_1001be828();
  lVar7 = *(long *)(puVar1 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  LVar5.unknown = (undefined *)(lVar3 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar2 = &DAT_100782520;
  FUN_1001be828();
  local_c0 = puVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar6 = (long)LVar5.unknown - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_90 = (undefined1)param_2;
  local_78 = (byte)param_5 & 1;
  local_77 = (byte)((uint)param_5 >> 8) & 1;
  local_88 = param_3.unknown;
  uStack_80 = param_4;
  _swift_retain(param_3.unknown);
  _swift_retain(param_4);
  FUN_1001be828(&DAT_100782530);
  FUN_1005870ac();
  SwiftUI::Toggle::_init(param_3);
  FUN_100584088(lVar6,param_2);
  (**(code **)(lVar7 + 8))(LVar5.unknown,puVar1);
  uVar4 = (ulong)(0x33343231 >> (ulong)(((uint)param_2 & 3) << 3));
  Foundation::Locale::get_current(LVar5);
  lVar7 = lVar3;
  FUN_100573b7c();
  (**(code **)(local_b8 + 8))(lVar3,puStack_b0);
  local_70 = lVar7;
  uStack_68 = uVar4;
  FUN_100586c70();
  lVar7 = lVar3;
  FUN_10053be08();
  (extension_SwiftUI)::SwiftUI::View::_accessibilityLabel
            (local_a8,lVar7,local_c0,PTR___type_metadata_for_Swift_String_100701480,lVar3,lVar7);
  _swift_bridgeObjectRelease(uVar4);
  FUN_10024dacc(lVar6,&DAT_100782520);
  return;
}

