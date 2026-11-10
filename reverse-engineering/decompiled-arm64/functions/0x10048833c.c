// rea decompile_all
// name: FUN_10048833c
// address: 0x10048833c
// body: available
// range: 0x10048833c-0x1004884b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10048833c(void)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  String SVar5;
  Date DVar6;
  NSString *pNVar7;
  NSDate *pNVar8;
  char *pcVar9;
  ID self;
  long unaff_x22;
  String SVar10;
  
  lVar2 = *(long *)(unaff_x22 + 0x48);
  lVar1 = *(long *)(unaff_x22 + 0x30);
  DVar6.unknown = *(undefined **)(unaff_x22 + 0x38);
  _swift_release(*(undefined8 *)(unaff_x22 + 0x58));
  FUN_10000e624(DVar6.unknown,unaff_x22 + 0x10);
  FUN_10048acb0(lVar1,1,1,unaff_x22 + 0x10);
  FUN_10024dacc(unaff_x22 + 0x10,&DAT_100777c00);
  self = *(ID *)(lVar1 + 0x20);
  FUN_10003655c(DVar6.unknown,*(undefined8 *)(DVar6.unknown + 0x18));
  Swift::__bridgeAnythingToObjectiveC();
  uVar3 = *(undefined8 *)(lVar1 + 0x18);
  pNVar7 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  pcVar9 = DVar6.unknown;
  _objc_msgSend(self,"setObject:forKey:");
  _swift_unknownObjectRelease();
  pNVar8 = Foundation::Date::_bridgeToObjectiveC(DVar6);
  uVar4 = *(undefined8 *)(lVar2 + 0x20);
  SVar5 = *(String *)(lVar2 + 0x18);
  _swift_bridgeObjectRetain(uVar3);
  _swift_bridgeObjectRetain(uVar4);
  SVar10.bridgeObject = pNVar7;
  SVar10.str = pcVar9;
  Swift::String::append(SVar5,SVar10);
  _swift_bridgeObjectRelease(uVar4);
  pNVar7 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(uVar3);
  _objc_msgSend(self,"setObject:forKey:",pNVar8,pNVar7);
  FUN_1001be828(&DAT_100778de0);
  Swift::CheckedContinuation::resume();
                    /* WARNING: Could not recover jumptable at 0x0001004884b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}

