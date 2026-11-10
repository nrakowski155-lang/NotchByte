// rea decompile_all
// name: FUN_100559b70
// address: 0x100559b70
// body: available
// range: 0x100559b70-0x100559cdb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100559b70(undefined8 *param_1,String *param_2,undefined8 param_3,undefined8 param_4,
                  Font param_5)

{
  uint uVar1;
  void *pvVar2;
  CGFloat size;
  Text TVar3;
  Font FVar4;
  Text TVar5;
  Image IVar6;
  undefined *puVar7;
  Text TVar8;
  undefined *puVar9;
  ulong uVar10;
  undefined8 uVar11;
  String SVar12;
  
  SVar12 = *param_2;
  pvVar2 = param_2[1].bridgeObject;
  size.unknown = (undefined *)param_2;
  FUN_10053be08();
  _swift_bridgeObjectRetain(pvVar2);
  puVar7 = PTR___type_metadata_for_Swift_String_100701480;
  TVar3 = SwiftUI::Text::_init();
  FVar4 = SwiftUI::Font::custom(SVar12,size,param_5);
  uVar10 = (ulong)((uint)size.unknown & 1);
  TVar8 = TVar3;
  puVar9 = puVar7;
  TVar5 = SwiftUI::Text::_font(FVar4.unknown);
  _swift_release(FVar4.unknown);
  FUN_10000e010(TVar3.unknown,puVar7,(uint)size.unknown & 1);
  _swift_bridgeObjectRelease(param_5.unknown);
  if (((ulong)param_2[2].bridgeObject & 1) == 0) {
    IVar6.unknown = (undefined *)0x0;
    uVar11 = 0;
  }
  else {
    SVar12.bridgeObject = (void *)0xe90000000000006b;
    SVar12.str = (char *)0x72616d6b63656863;
    IVar6 = SwiftUI::Image::init(SVar12);
    uVar11 = 0x3ff0000000000000;
  }
  uVar1 = (uint)puVar9 & 1;
  *param_1 = TVar5.unknown;
  param_1[1] = TVar8.unknown;
  *(char *)(param_1 + 2) = (char)uVar1;
  param_1[3] = uVar10;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 1;
  param_1[6] = IVar6.unknown;
  param_1[7] = uVar11;
  FUN_10000e000(TVar5.unknown,TVar8.unknown,uVar1);
  _swift_bridgeObjectRetain(uVar10);
  FUN_10000e010(TVar5.unknown,TVar8.unknown,uVar1);
  _swift_bridgeObjectRelease(uVar10);
  return;
}

