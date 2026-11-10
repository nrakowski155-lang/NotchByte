// rea decompile_all
// name: FUN_10007d8f0
// address: 0x10007d8f0
// body: available
// range: 0x10007d8f0-0x10007d9df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10007d8f0(void)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  Binding BVar4;
  ID IVar5;
  long lVar6;
  long unaff_x20;
  undefined8 uVar7;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  BVar4.unknown = &DAT_100762210;
  FUN_1000025c4();
  SwiftUI::Binding::get_projectedValue(BVar4);
  IVar5 = 0;
  FUN_10057d578();
  _swift_getObjCClassFromMetadata();
  _objc_allocWithZone();
  IVar5 = _objc_msgSend(IVar5,"init");
  uVar7 = *(undefined8 *)(unaff_x20 + 0x18);
  lVar6 = 0;
  FUN_10007d9e0();
  puVar1 = (undefined8 *)(unaff_x20 + *(int *)(lVar6 + 0x20));
  uVar2 = *puVar1;
  uVar3 = puVar1[1];
  FUN_10007da18();
  _objc_allocWithZone();
  puVar1 = (undefined8 *)(lVar6 + _TtC9NotchNook20CRichTextCoordinator::onScrollChange);
  *puVar1 = uVar2;
  puVar1[1] = uVar3;
  _swift_retain(uVar7);
  FUN_100009df4(uVar2,uVar3);
  FUN_100592f84(local_68,uStack_60,local_58,IVar5,uVar7);
  return;
}

