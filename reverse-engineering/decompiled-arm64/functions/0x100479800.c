// rea decompile_all
// name: FUN_100479800
// address: 0x100479800
// body: available
// range: 0x100479800-0x100479983 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100479800(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  ObservedObject OVar2;
  undefined8 uVar3;
  long lVar4;
  Toggle TVar5;
  undefined7 extraout_var;
  Wrapper WVar7;
  Wrapper dynamicMember;
  long extraout_x8;
  long extraout_x12;
  code *pcVar8;
  undefined8 *unaff_x20;
  code *pcVar9;
  long lVar10;
  long lVar11;
  long local_b0;
  undefined8 local_a8;
  undefined8 local_90;
  undefined8 uStack_88;
  Binding<bool> local_78;
  long lVar6;
  
  uVar1 = *(undefined8 *)(param_2 + 0x10);
  uVar3 = *(undefined8 *)(param_2 + 0x18);
  local_a8 = param_1;
  TVar5 = SwiftUI::Toggle::typeMetadataAccessor();
  lVar6 = CONCAT71(extraout_var,TVar5.fillVertically);
  local_b0 = *(long *)(lVar6 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b0 + 0x40));
  lVar11 = (long)&local_b0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = lVar11 - extraout_x12;
  OVar2.unknown = (undefined *)*unaff_x20;
  FUN_10047a5ec();
  FUN_10047a5ac();
  WVar7 = SwiftUI::ObservedObject::_get_projectedValue(OVar2);
  dynamicMember.unknown = &DAT_100676a50;
  _swift_getKeyPath();
  SwiftUI::ObservedObject::Wrapper::_get_subscript(dynamicMember);
  _swift_release(dynamicMember.unknown);
  _swift_release(WVar7.unknown);
  local_90 = uVar1;
  uStack_88 = uVar3;
  SwiftUI::Toggle::_init(local_78);
  _swift_getWitnessTable(PTR_SwiftUI__SwiftUI__Toggle<undefined>_>SwiftUI__View_100700b58,lVar6);
  lVar4 = local_b0;
  pcVar8 = *(code **)(local_b0 + 0x10);
  (*pcVar8)(lVar10,lVar11,lVar6);
  pcVar9 = *(code **)(lVar4 + 8);
  (*pcVar9)(lVar11,lVar6);
  (*pcVar8)(local_a8,lVar10,lVar6);
  (*pcVar9)(lVar10,lVar6);
  return;
}

