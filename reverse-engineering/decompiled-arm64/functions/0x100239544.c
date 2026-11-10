// rea decompile_all
// name: FUN_100239544
// address: 0x100239544
// body: available
// range: 0x100239544-0x1002395d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010023959c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100239544(long *param_1)

{
  undefined4 uVar1;
  int iVar2;
  DecodingError DVar3;
  undefined *puVar4;
  long lVar5;
  
  puVar4 = &DAT_10076f9b0;
  FUN_1001be828();
  iVar2 = *(int *)(puVar4 + 0x30);
  *param_1 = (long)(PTR___type_metadata_for_Any_1007028c8 + 8);
  Swift::DecodingError::Context::_init
            ((long)param_1 + (long)iVar2,puVar4,0xd000000000000029,0x80000001005a9cc0,0);
  uVar1 = *(undefined4 *)
           PTR___enum_case_for_Swift_DecodingError_typeMismatch_Swift_DecodingError_Type___>__Any_Type_Swift_DecodingError_Context___>_Swift_DecodingError_100701f10
  ;
  DVar3 = Swift::DecodingError::typeMetadataAccessor();
  lVar5 = CONCAT71((int7)((ulong)puVar4 >> 8),DVar3.value);
                    /* WARNING: Could not recover jumptable at 0x0001002395d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(lVar5 + -8) + 0x68))(param_1,uVar1,lVar5);
  return;
}

