// rea decompile_all
// name: FUN_100235654
// address: 0x100235654
// body: available
// range: 0x100235654-0x1002359e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001002358d4) */
/* WARNING: Removing unreachable block (ram,0x00010023577c) */
/* WARNING: Removing unreachable block (ram,0x0001002357b4) */
/* WARNING: Removing unreachable block (ram,0x0001002357dc) */
/* WARNING: Removing unreachable block (ram,0x000100235824) */
/* WARNING: Removing unreachable block (ram,0x000100235864) */
/* WARNING: Removing unreachable block (ram,0x0001002359e0) */
/* WARNING: Removing unreachable block (ram,0x0001002359bc) */
/* WARNING: Removing unreachable block (ram,0x00010023595c) */
/* WARNING: Removing unreachable block (ram,0x000100235938) */
/* WARNING: Removing unreachable block (ram,0x000100235948) */

long FUN_100235654(long param_1)

{
  DecodingError DVar1;
  Context CVar2;
  undefined7 extraout_var;
  long lVar3;
  undefined *puVar4;
  long extraout_x8;
  long lVar5;
  long unaff_x21;
  long lVar6;
  long local_d0;
  long local_c8;
  long local_c0;
  undefined1 local_98 [16];
  undefined1 auStack_88 [24];
  undefined8 local_70;
  long local_58;
  
  CVar2 = Swift::DecodingError::Context::typeMetadataAccessor();
  lVar5 = *(long *)(CVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  DVar1 = Swift::DecodingError::typeMetadataAccessor();
  lVar6 = *(long *)(CONCAT71(extraout_var,DVar1.value) + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  lVar3 = param_1;
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  Swift::Decoder::_singleValueContainer();
  if (unaff_x21 == 0) {
    local_d0 = (long)&local_d0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
    local_c8 = lVar5;
    local_c0 = lVar6;
    FUN_10003655c(auStack_88,local_70);
    puVar4 = PTR___type_metadata_for_Swift_String_100701480;
    Swift::SingleValueDecodingContainer::_decode();
    FUN_1002362b4();
    (**(code **)(puVar4 + 0x28))(&local_58,local_98,&DAT_10071bd90,puVar4);
    FUN_100009f08(auStack_88);
    FUN_100009f08(param_1);
  }
  else {
    FUN_100009f08(param_1);
    local_58 = lVar3;
  }
  return local_58;
}

