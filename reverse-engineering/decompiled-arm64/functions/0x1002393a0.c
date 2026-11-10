// rea decompile_all
// name: FUN_1002393a0
// address: 0x1002393a0
// body: available
// range: 0x1002393a0-0x10023952f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001002394b0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1002393a0(undefined8 param_1,undefined8 param_2,long param_3,long param_4)

{
  int iVar1;
  DecodingError DVar2;
  long lVar3;
  undefined *puVar4;
  long *plVar5;
  long extraout_x8;
  char *pcVar6;
  long extraout_x12;
  long unaff_x20;
  undefined8 uVar7;
  undefined4 *puVar8;
  
  uVar7 = 0xd000000000000019;
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(*(long *)(param_3 + 0x18) + 8),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  if (*(long *)(unaff_x20 + *(int *)(param_3 + 0x44)) == 0) {
    if (lVar3 == param_4) {
      *(undefined8 *)(unaff_x20 + *(int *)(param_3 + 0x44)) = 1;
      (**(code **)(extraout_x8 + 0x10))(&stack0xffffffffffffffb0 + -extraout_x12);
      _swift_dynamicCast(param_1,&stack0xffffffffffffffb0 + -extraout_x12,lVar3,param_4,7);
      return;
    }
    pcVar6 = "Asked for the wrong type!";
    puVar8 = (undefined4 *)
             PTR___enum_case_for_Swift_DecodingError_typeMismatch_Swift_DecodingError_Type___>__Any_Type_Swift_DecodingError_Context___>_Swift_DecodingError_100701f10
    ;
  }
  else {
    pcVar6 = "Unkeyed container went past the end?";
    uVar7 = 0xd000000000000024;
    puVar8 = (undefined4 *)
             PTR___enum_case_for_Swift_DecodingError_valueNotFound_Swift_DecodingError_Type___>__Any_Type_Swift_DecodingError_Context___>_Swift_DecodingError_100701f20
    ;
  }
  DVar2 = Swift::DecodingError::typeMetadataAccessor();
  lVar3 = CONCAT71((int7)((ulong)lVar3 >> 8),DVar2.value);
  plVar5 = (long *)
           PTR___protocol_witness_table_for_Swift_DecodingError___Swift_Error_in_Swift_100701f50;
  _swift_allocError(lVar3,
                    PTR___protocol_witness_table_for_Swift_DecodingError___Swift_Error_in_Swift_100701f50
                    ,0,0);
  puVar4 = &DAT_10076f9b0;
  FUN_1001be828();
  iVar1 = *(int *)(puVar4 + 0x30);
  *plVar5 = param_4;
  Swift::DecodingError::Context::_init
            ((undefined *)((long)plVar5 + (long)iVar1),puVar4,uVar7,
             (ulong)(pcVar6 + -0x20) | 0x8000000000000000,0);
  (**(code **)(*(long *)(lVar3 + -8) + 0x68))(plVar5,*puVar8,lVar3);
  _swift_willThrow();
  return;
}

