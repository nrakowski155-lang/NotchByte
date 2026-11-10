// rea decompile_all
// name: FUN_1000a5488
// address: 0x1000a5488
// body: available
// range: 0x1000a5488-0x1000a56b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000a5488(long param_1)

{
  code *pcVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  OpenURLAction OVar4;
  undefined *puVar5;
  URL UVar6;
  long lVar7;
  code *pcVar8;
  OpenURLAction OVar9;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar10;
  long lVar11;
  URL UVar12;
  long lVar13;
  long lVar14;
  long local_70;
  undefined *local_68;
  
  OVar4 = SwiftUI::OpenURLAction::typeMetadataAccessor();
  lVar14 = *(long *)(OVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  lVar11 = (long)&local_70 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_100765be0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar13 = lVar11 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  UVar6 = Foundation::URL::typeMetadataAccessor();
  lVar10 = *(long *)(UVar6.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  UVar12.unknown = (undefined *)(lVar13 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  if (DAT_100759b18 != -1) {
    _swift_once(&DAT_100759b18,FUN_10004ec04);
  }
  uVar3 = DAT_100782aa0;
  _swift_retain(DAT_100782aa0);
  FUN_100053320();
  _swift_release(uVar3);
  Foundation::URL::_init();
  lVar7 = lVar13;
  (**(code **)(lVar10 + 0x30))(lVar13,1,UVar6.unknown);
  if ((int)lVar7 == 1) {
    FUN_100009a38(lVar13,&DAT_100765be0);
  }
  else {
    (**(code **)(lVar10 + 0x20))(UVar12.unknown,lVar13,UVar6.unknown);
    pcVar1 = *(code **)(param_1 + 0x10);
    OVar9.unknown = *(undefined **)(param_1 + 0x18);
    uVar2 = *(undefined1 *)(param_1 + 0x20);
    local_68 = OVar4.unknown;
    FUN_1000086e8(pcVar1,OVar9.unknown,uVar2);
    pcVar8 = pcVar1;
    puVar5 = OVar9.unknown;
    FUN_1001867f4(pcVar1,OVar9.unknown,uVar2);
    local_70 = lVar14;
    FUN_1000087c0(pcVar1,OVar9.unknown,uVar2);
    (*pcVar8)();
    _swift_release(puVar5);
    FUN_1000a4310();
    FUN_100187748(lVar11);
    SwiftUI::OpenURLAction::callAsFunction(UVar12,OVar9);
    (**(code **)(local_70 + 8))(lVar11,local_68);
    (**(code **)(lVar10 + 8))(UVar12.unknown,UVar6.unknown);
  }
  return;
}

