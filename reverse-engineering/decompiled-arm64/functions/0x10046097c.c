// rea decompile_all
// name: FUN_10046097c
// address: 0x10046097c
// body: available
// range: 0x10046097c-0x100460ab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100460a38 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

long FUN_10046097c(long param_1)

{
  DecodingError DVar1;
  undefined *puVar3;
  long unaff_x21;
  undefined1 auStack_a0 [40];
  long local_78 [4];
  byte local_58;
  long lVar2;
  
  FUN_10009c0cc(param_1,auStack_a0);
  FUN_1004606a8(local_78,auStack_a0);
  if (unaff_x21 == 0) {
    if ((local_58 & 1) == 0) {
      FUN_100009f08(param_1);
      return local_78[0];
    }
    FUN_1000360f8(local_78);
    DVar1 = Swift::DecodingError::typeMetadataAccessor();
    lVar2 = CONCAT71((int7)((ulong)param_1 >> 8),DVar1.value);
    puVar3 = PTR___protocol_witness_table_for_Swift_DecodingError___Swift_Error_in_Swift_100701f50;
    _swift_allocError(lVar2,
                      PTR___protocol_witness_table_for_Swift_DecodingError___Swift_Error_in_Swift_100701f50
                      ,0,0);
    unaff_x21 = param_1;
    FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
    Swift::Decoder::_get_codingPath();
    Swift::DecodingError::Context::_init(puVar3,unaff_x21,0xd000000000000024,0x80000001005c2600,0);
    (**(code **)(*(long *)(lVar2 + -8) + 0x68))
              (puVar3,*(undefined4 *)
                       PTR___enum_case_for_Swift_DecodingError_dataCorrupted_Swift_DecodingError_Type___>__Swift_DecodingError_Context___>_Swift_DecodingError_100701f18
               ,lVar2);
    _swift_willThrow();
  }
  FUN_100009f08(param_1);
  return unaff_x21;
}

