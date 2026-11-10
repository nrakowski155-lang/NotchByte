// rea decompile_all
// name: FUN_1000d4b7c
// address: 0x1000d4b7c
// body: available
// range: 0x1000d4b7c-0x1000d4cbf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000d4cbc to 0x10059a528 /System/Library/Frameworks/SwiftUI.framework/Versions/A/SwiftUI::SwiftUI::UnitPoint::hash (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000d4b7c(Hasher param_1)

{
  undefined8 *puVar1;
  String *pSVar2;
  UUID UVar3;
  long lVar4;
  Color CVar5;
  long unaff_x20;
  void *pvVar6;
  Color CVar7;
  char *pcVar8;
  String SVar9;
  
  UVar3 = Foundation::UUID::typeMetadataAccessor();
  FUN_100002a04(&DAT_100761a98,PTR_typeMetadataAccessor_1006fd8d0,
                PTR_Foundation__Foundation__UUID_>Swift__Hashable_1006fd8e0);
  Swift::Hashable::hash(param_1);
  lVar4 = 0;
  FUN_1000d572c();
  puVar1 = (undefined8 *)(unaff_x20 + *(int *)(lVar4 + 0x14));
  pvVar6 = (void *)puVar1[1];
  if (pvVar6 == (void *)0x0) {
    Swift::Hasher::_combine(0,(Hasher)UVar3.unknown);
  }
  else {
    pcVar8 = (char *)*puVar1;
    Swift::Hasher::_combine(1,(Hasher)UVar3.unknown);
    _swift_bridgeObjectRetain(pvVar6);
    SVar9.bridgeObject = pvVar6;
    SVar9.str = pcVar8;
    Swift::String::hash(param_1,SVar9);
    _swift_bridgeObjectRelease(pvVar6);
  }
  pSVar2 = (String *)(unaff_x20 + *(int *)(lVar4 + 0x18));
  CVar5.unknown = pSVar2->str;
  pvVar6 = pSVar2->bridgeObject;
  SVar9 = *pSVar2;
  _swift_bridgeObjectRetain(pvVar6);
  Swift::String::hash(param_1,SVar9);
  _swift_bridgeObjectRelease(pvVar6);
  CVar7.unknown = *(undefined **)(unaff_x20 + *(int *)(lVar4 + 0x1c));
  if (CVar7.unknown == (undefined *)0x0) {
    Swift::Hasher::_combine(0,(Hasher)CVar5.unknown);
  }
  else {
    Swift::Hasher::_combine(1,(Hasher)CVar5.unknown);
    _swift_retain(CVar7.unknown);
    CVar5.unknown = CVar7.unknown;
    SwiftUI::Color::hash(param_1,CVar7);
    _swift_release(CVar7.unknown);
  }
  SwiftUI::UnitPoint::hash(param_1,(UnitPoint)CVar5.unknown);
  return;
}

