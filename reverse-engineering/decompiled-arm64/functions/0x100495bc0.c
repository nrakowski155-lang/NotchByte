// rea decompile_all
// name: FUN_100495bc0
// address: 0x100495bc0
// body: available
// range: 0x100495bc0-0x100495c3f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100495bc0(undefined8 param_1,long param_2)

{
  _HashTable _Var1;
  ulong uVar2;
  Bucket BVar3;
  
  uVar2 = (extension_ObjectiveC)::__C::NSObject::_rawHashValue(*(__int64 *)(param_2 + 0x28));
  _Var1.unknown = (undefined *)(param_2 + 0x38);
  BVar3 = Swift::_HashTable::nextHole
                    ((undefined *)
                     (uVar2 & (-1L << ((ulong)*(byte *)(param_2 + 0x20) & 0x3f) ^
                              0xffffffffffffffffU)),_Var1);
  uVar2 = (ulong)BVar3.unknown >> 3 & 0x1ffffffffffffff8;
  *(ulong *)(_Var1.unknown + uVar2) =
       1L << ((ulong)BVar3.unknown & 0x3f) | *(ulong *)(_Var1.unknown + uVar2);
  *(undefined8 *)(*(long *)(param_2 + 0x30) + (long)BVar3.unknown * 8) = param_1;
  *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + 1;
  return;
}

