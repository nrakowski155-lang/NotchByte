// rea decompile_all
// name: FUN_1004206b0
// address: 0x1004206b0
// body: available
// range: 0x1004206b0-0x100420847 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001004207f4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined * FUN_1004206b0(undefined8 param_1,long param_2,long param_3)

{
  undefined *puVar1;
  long lVar2;
  ArraySlice<undefined> AVar3;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined1 auStack_70 [16];
  
  lVar7 = *(long *)(param_2 + -8);
  lVar4 = param_3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  puVar1 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  lVar2 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar4,param_2,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_SubSequence_100700fd8);
  lVar6 = *(long *)(lVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  lVar4 = (long)(auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
          (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar5 = lVar4 - extraout_x12;
  (**(code **)(lVar7 + 0x10))
            (auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),param_1,param_2);
  (extension_Swift)::Swift::Collection::_drop();
  (**(code **)(lVar6 + 0x10))(lVar4,lVar5,lVar2);
  _swift_getAssociatedConformanceWitness
            (param_3,param_2,lVar2,puVar1,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_SubSequence__Swift_Collection_100701970
            );
  AVar3 = Swift::ArraySlice::_init
                    (param_3,PTR___type_metadata_for_Swift_UInt8_1007026c8,lVar2,
                     *(undefined8 *)(param_3 + 8));
  (**(code **)(lVar6 + 8))(lVar5,lVar2);
  return AVar3.unknown;
}

