// rea decompile_all
// name: FUN_10011f29c
// address: 0x10011f29c
// body: available
// range: 0x10011f29c-0x10011f443 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10011f29c(void)

{
  AutoreleaseFrequency AVar1;
  Attributes AVar2;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  DispatchQoS DVar3;
  DispatchQoS DVar4;
  undefined *puVar5;
  undefined *puVar6;
  OS_dispatch_queue *pOVar7;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long unaff_x20;
  undefined1 *puVar8;
  long lVar9;
  long lVar10;
  String label;
  undefined1 auStack_70 [8];
  undefined *local_68;
  
  AVar1 = (extension_Dispatch)::__C::OS_dispatch_queue::AutoreleaseFrequency::typeMetadataAccessor()
  ;
  lVar10 = *(long *)(CONCAT71(extraout_var,AVar1.value) + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  puVar8 = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  AVar2 = Attributes::_typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(undefined8 *)(*(long *)(CONCAT71(extraout_var_00,AVar2._attributes) + -8) + 0x40));
  lVar9 = (long)puVar8 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  DVar3 = Dispatch::DispatchQoS::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(DVar3.unknown + -8) + 0x40));
  *(undefined **)(unaff_x20 + 0x10) = PTR___swiftEmptyDictionarySingleton_1007028f0;
  DVar3.unknown = (undefined *)0x0;
  FUN_10001a508();
  DVar4 = Dispatch::DispatchQoS::get_unspecified(DVar3);
  local_68 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_10011fa3c();
  puVar5 = &DAT_100760418;
  FUN_1000025c4(&DAT_100760418);
  puVar6 = puVar5;
  FUN_10011fa80();
  Swift::SetAlgebra::_init
            (lVar9,&local_68,puVar5,puVar6,CONCAT71(extraout_var_00,AVar2._attributes),DVar4.unknown
            );
  (**(code **)(lVar10 + 0x68))
            (puVar8,*(undefined4 *)
                     PTR___enum_case_for__extension_in_Dispatch____C_OS_dispatch_queue_AutoreleaseFrequency_inherit__extension_in_Dispatch____C_OS_dispatch_queue_AutoreleaseFrequency_Type___>__extension_in_Dispatch____C_OS_dispatch_queue_AutoreleaseFrequency_100702d50
             ,CONCAT71(extraout_var,AVar1.value));
  label.bridgeObject = (void *)0xed0000726567616e;
  label.str = (char *)0x614d7372656d6954;
  pOVar7 = (extension_Dispatch)::__C::OS_dispatch_queue::___allocating_init
                     ((OS_dispatch_queue *)DVar3.unknown,label,
                      (undefined *)(lVar9 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0)),
                      (Attributes)(char)lVar9,(AutoreleaseFrequency)(__int8)puVar8);
  *(OS_dispatch_queue **)(unaff_x20 + 0x18) = pOVar7;
  return;
}

