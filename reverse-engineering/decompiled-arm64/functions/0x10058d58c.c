// rea decompile_all
// name: FUN_10058d58c
// address: 0x10058d58c
// body: available
// range: 0x10058d58c-0x10058d873 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10058d58c(undefined8 param_1,uint param_2,undefined8 param_3,long param_4,
                  undefined8 param_5,undefined8 param_6)

{
  bool bVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  Optional OVar4;
  Value VVar5;
  Value VVar6;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  TagValueTraitKey TVar7;
  ModifiedContent MVar8;
  undefined *puVar9;
  long lVar10;
  long extraout_x8;
  long extraout_x8_00;
  long lVar11;
  long extraout_x8_01;
  long lVar12;
  code *pcVar13;
  long lVar14;
  code *pcVar15;
  undefined1 auStack_f0 [8];
  undefined8 local_e8;
  long local_e0;
  long lStack_d8;
  undefined1 *local_d0;
  undefined *local_c8;
  undefined8 local_c0;
  undefined8 local_78;
  undefined *puStack_70;
  undefined8 local_68;
  
  local_c0 = param_5;
  OVar4 = Swift::Optional::typeMetadataAccessor();
  local_68 = param_6;
  _swift_getWitnessTable
            (PTR__Swift__protocol_conformance_descriptor_for_<A_where_A:_Swift_Hashable>_A____Swift_Hashable_in_Swift_>Swift__Hashable_1007028a0
             ,OVar4.value,&local_68);
  VVar5 = SwiftUI::TagValueTraitKey::Value::typeMetadataAccessor();
  lVar10 = *(long *)(CONCAT71(extraout_var,VVar5.value) + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar10 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_d0 = auStack_f0 + -extraout_x8;
  VVar6 = SwiftUI::TagValueTraitKey::Value::typeMetadataAccessor();
  lStack_d8 = CONCAT71(extraout_var_00,VVar6.value);
  local_e0 = *(long *)(lStack_d8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_e0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar14 = (long)(auStack_f0 + -extraout_x8) - extraout_x8_00;
  TVar7 = SwiftUI::TagValueTraitKey::typeMetadataAccessor();
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__TagValueTraitKey<undefined>_>SwiftUI___ViewTraitKey_1006ffa88,
             TVar7.unknown);
  local_c8 = (undefined *)SwiftUI::_TraitWritingModifier::typeMetadataAccessor();
  MVar8 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  lVar11 = *(long *)(MVar8.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar11 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar12 = *(long *)(param_4 + -8);
  pcVar13 = *(code **)(lVar12 + 0x10);
  local_e8 = param_1;
  (*pcVar13)(lVar14,param_1,param_4);
  pcVar15 = *(code **)(lVar12 + 0x38);
  (*pcVar15)(lVar14,0,1,param_4);
  uVar3 = local_c0;
  puVar2 = local_d0;
  (extension_SwiftUI)::SwiftUI::View::__trait();
  (**(code **)(local_e0 + 8))(lVar14,lStack_d8);
  bVar1 = (param_2 & 1) == 0;
  if (!bVar1) {
    (*pcVar13)(puVar2,local_e8,param_4);
    (*pcVar15)(puVar2,0,1,param_4);
  }
  lVar12 = 0;
  _swift_checkMetadataState(0,OVar4.value);
  (**(code **)(*(long *)(lVar12 + -8) + 0x38))(puVar2,bVar1,1,lVar12);
  TVar7 = SwiftUI::TagValueTraitKey::typeMetadataAccessor();
  puVar9 = PTR_SwiftUI__SwiftUI___TraitWritingModifier<undefined>_>SwiftUI__ViewModifier_100700090;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI___TraitWritingModifier<undefined>_>SwiftUI__ViewModifier_100700090
             ,local_c8);
  local_78 = uVar3;
  puStack_70 = puVar9;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             MVar8.unknown,&local_78);
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__TagValueTraitKey<undefined>_>SwiftUI___ViewTraitKey_1006ffa88,
             TVar7.unknown);
  (extension_SwiftUI)::SwiftUI::View::__trait();
  (**(code **)(lVar10 + 8))(puVar2,CONCAT71(extraout_var,VVar5.value));
  (**(code **)(lVar11 + 8))(lVar14 - extraout_x8_01,MVar8.unknown);
  return;
}

