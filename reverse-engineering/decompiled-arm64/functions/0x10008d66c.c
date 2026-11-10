// rea decompile_all
// name: FUN_10008d66c
// address: 0x10008d66c
// body: available
// range: 0x10008d66c-0x10008d80b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10008d66c(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  Design DVar1;
  uint uVar2;
  undefined *puVar3;
  Image IVar4;
  undefined7 extraout_var;
  Font FVar6;
  Text TVar8;
  long extraout_x8;
  long lVar9;
  String systemName;
  undefined8 local_60;
  undefined8 uStack_58;
  long lVar5;
  undefined *puVar7;
  
  puVar3 = &DAT_10075e588;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar9 = (long)&local_60 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  systemName.bridgeObject = (void *)0xea00000000006c6c;
  systemName.str = (char *)0x69662e64756f6c63;
  IVar4 = SwiftUI::Image::init(systemName);
  DVar1 = SwiftUI::Font::Design::typeMetadataAccessor();
  lVar5 = CONCAT71(extraout_var,DVar1.value);
  (**(code **)(*(long *)(lVar5 + -8) + 0x38))(lVar9,1,1);
  FVar6 = SwiftUI::Font::_system((CGFloat)0x0,(Font)0x1);
  FUN_100021718(lVar9);
  puVar3 = &DAT_100616d88;
  _swift_getKeyPath();
  puVar7 = puVar3;
  local_60 = param_2;
  uStack_58 = param_3;
  FUN_100009414();
  uVar2 = (uint)puVar7;
  _swift_bridgeObjectRetain(param_3);
  puVar7 = PTR___type_metadata_for_Swift_String_100701480;
  TVar8 = SwiftUI::Text::_init();
  *param_1 = IVar4.unknown;
  param_1[1] = puVar3;
  param_1[2] = FVar6.unknown;
  param_1[3] = TVar8.unknown;
  param_1[4] = puVar7;
  uVar2 = uVar2 & 1;
  *(char *)(param_1 + 5) = (char)uVar2;
  param_1[6] = lVar5;
  _swift_retain(IVar4.unknown);
  _swift_retain(puVar3);
  _swift_retain(FVar6.unknown);
  FUN_10000e000(TVar8.unknown,puVar7,uVar2);
  _swift_bridgeObjectRetain(lVar5);
  FUN_10000e010(TVar8.unknown,puVar7,uVar2);
  _swift_release(FVar6.unknown);
  _swift_release(puVar3);
  _swift_release(IVar4.unknown);
  _swift_bridgeObjectRelease(lVar5);
  return;
}

