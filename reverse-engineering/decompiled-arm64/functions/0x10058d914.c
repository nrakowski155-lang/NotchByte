// rea decompile_all
// name: FUN_10058d914
// address: 0x10058d914
// body: available
// range: 0x10058d914-0x10058da77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10058d914(long param_1)

{
  long lVar1;
  undefined *puVar2;
  Optional OVar3;
  TagValueTraitKey TVar4;
  _TraitWritingModifier _Var5;
  ModifiedContent MVar6;
  _TraitWritingModifier _Var7;
  ModifiedContent MVar8;
  ModifiedContent MVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined8 uVar13;
  undefined *local_68;
  undefined *puStack_60;
  undefined *local_58;
  undefined *puStack_50;
  undefined8 local_48;
  
  lVar1 = *(long *)(param_1 + 8);
  FUN_1001d5f9c(&DAT_10077fe50);
  uVar13 = *(undefined8 *)(lVar1 + 8);
  TVar4 = SwiftUI::TagValueTraitKey::typeMetadataAccessor();
  puVar2 = PTR_SwiftUI__SwiftUI__TagValueTraitKey<undefined>_>SwiftUI___ViewTraitKey_1006ffa88;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__TagValueTraitKey<undefined>_>SwiftUI___ViewTraitKey_1006ffa88,
             TVar4.unknown);
  _Var5 = SwiftUI::_TraitWritingModifier::typeMetadataAccessor();
  MVar6 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  OVar3 = Swift::Optional::typeMetadataAccessor();
  local_48 = uVar13;
  _swift_getWitnessTable
            (PTR__Swift__protocol_conformance_descriptor_for_<A_where_A:_Swift_Hashable>_A____Swift_Hashable_in_Swift_>Swift__Hashable_1007028a0
             ,OVar3.value,&local_48);
  TVar4 = SwiftUI::TagValueTraitKey::typeMetadataAccessor();
  _swift_getWitnessTable(puVar2,TVar4.unknown);
  _Var7 = SwiftUI::_TraitWritingModifier::typeMetadataAccessor();
  MVar8 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  MVar9 = MVar8;
  FUN_100537250();
  puVar12 = PTR_SwiftUI__SwiftUI___TraitWritingModifier<undefined>_>SwiftUI__ViewModifier_100700090;
  puVar10 = PTR_SwiftUI__SwiftUI___TraitWritingModifier<undefined>_>SwiftUI__ViewModifier_100700090;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI___TraitWritingModifier<undefined>_>SwiftUI__ViewModifier_100700090
             ,_Var5.unknown);
  puVar2 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  puVar11 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  local_58 = MVar9.unknown;
  puStack_50 = puVar10;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             MVar6.unknown,&local_58);
  _swift_getWitnessTable(puVar12,_Var7.unknown);
  local_68 = puVar11;
  puStack_60 = puVar12;
  _swift_getWitnessTable(puVar2,MVar8.unknown,&local_68);
  return;
}

