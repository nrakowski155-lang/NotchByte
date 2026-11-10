// rea decompile_all
// name: FUN_10020a480
// address: 0x10020a480
// body: available
// range: 0x10020a480-0x10020a57b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010020a540 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10020a480(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5,undefined8 param_6)

{
  undefined8 uVar1;
  Range RVar2;
  long lVar3;
  undefined8 uVar4;
  
  uVar4 = *(undefined8 *)(param_5 + 8);
  uVar1 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,uVar4,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  _swift_getAssociatedConformanceWitness
            (param_6,param_4,uVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_RangeExpression_1007015f0,
             PTR___associated_conformance_descriptor_for_Swift_RangeExpression_Swift_RangeExpression_Bound__Swift_Comparable_1007015e0
            );
  RVar2 = Swift::Range::typeMetadataAccessor();
  lVar3 = *(long *)(*(long *)(RVar2.unknown + -8) + 0x40);
  Swift::RangeExpression::_relative
            (&stack0xffffffffffffffa0 + -(lVar3 + 0xfU & 0xfffffffffffffff0),RVar2.unknown,param_3,
             uVar4,param_4,param_6);
  __dispatch_thunk_of_Swift_MutableCollection_subscript_setter____Swift_Range<A_Index>___>_A_SubSequence
            (param_1,&stack0xffffffffffffffa0 + -(lVar3 + 0xfU & 0xfffffffffffffff0),param_3,param_5
            );
  return;
}

