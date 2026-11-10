// rea decompile_all
// name: FUN_1003eb418
// address: 0x1003eb418
// body: available
// range: 0x1003eb418-0x1003eb5fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_1003eb418(void)

{
  AutoreleaseFrequency AVar1;
  Attributes AVar2;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  DispatchQoS DVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  code *pcVar7;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar8;
  long lVar9;
  long lVar10;
  String label;
  OS_dispatch_queue *local_70;
  undefined *local_68;
  
  AVar1 = (extension_Dispatch)::__C::OS_dispatch_queue::AutoreleaseFrequency::typeMetadataAccessor()
  ;
  lVar10 = *(long *)(CONCAT71(extraout_var,AVar1.value) + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  lVar8 = (long)&local_70 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  AVar2 = Attributes::_typeMetadataAccessor();
  puVar5 = PTR__typeMetadataAccessor_100702d20;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(undefined8 *)(*(long *)(CONCAT71(extraout_var_00,AVar2._attributes) + -8) + 0x40));
  lVar9 = lVar8 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  DVar3 = Dispatch::DispatchQoS::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(DVar3.unknown + -8) + 0x40));
  DVar3.unknown = (undefined *)0x0;
  FUN_1003ec9e4();
  local_70 = (OS_dispatch_queue *)DVar3.unknown;
  Dispatch::DispatchQoS::get_userInteractive(DVar3);
  local_68 = PTR___swiftEmptyArrayStorage_1007028e8;
  puVar4 = &DAT_100775a78;
  FUN_100002a04(&DAT_100775a78,puVar5,PTR__Dispatch__Attributes_>Swift__SetAlgebra_100702d30);
  puVar5 = &DAT_100775a80;
  FUN_1001be828(&DAT_100775a80);
  puVar6 = &DAT_100775a88;
  FUN_1001d7668(&DAT_100775a88,&DAT_100775a80,
                PTR_Swift__Swift__Array<undefined>_>Swift__Sequence_100701718);
  Swift::SetAlgebra::_init
            (lVar9,&local_68,puVar5,puVar6,CONCAT71(extraout_var_00,AVar2._attributes),puVar4);
  (**(code **)(lVar10 + 0x68))
            (lVar8,*(undefined4 *)
                    PTR___enum_case_for__extension_in_Dispatch____C_OS_dispatch_queue_AutoreleaseFrequency_inherit__extension_in_Dispatch____C_OS_dispatch_queue_AutoreleaseFrequency_Type___>__extension_in_Dispatch____C_OS_dispatch_queue_AutoreleaseFrequency_100702d50
             ,CONCAT71(extraout_var,AVar1.value));
  label.bridgeObject = (void *)0x80000001005c0a70;
  label.str = (char *)0xd000000000000028;
  (extension_Dispatch)::__C::OS_dispatch_queue::___allocating_init
            (local_70,label,(undefined *)(lVar9 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0)),
             (Attributes)(char)lVar9,(AutoreleaseFrequency)(__int8)lVar8);
  pcVar7 = FUN_1003eb5fc;
  FUN_1003eb658(FUN_1003eb5fc,0);
  DAT_100783940 = pcVar7;
  return 0;
}

