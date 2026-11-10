// rea decompile_all
// name: FUN_100502bdc
// address: 0x100502bdc
// body: available
// range: 0x100502bdc-0x100502ce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100502bdc(long param_1,code *param_2)

{
  ulong uVar1;
  undefined *puVar2;
  long unaff_x21;
  long lVar3;
  undefined1 auStack_88 [40];
  
  puVar2 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar3 = *(long *)(param_1 + 0x10);
  if (lVar3 != 0) {
    FUN_1004b2260(0,lVar3,0);
    param_1 = param_1 + 0x20;
    do {
      (*param_2)(auStack_88,param_1);
      if (unaff_x21 != 0) {
        _swift_release(puVar2);
        return puVar2;
      }
      uVar1 = *(ulong *)(puVar2 + 0x10);
      if (*(ulong *)(puVar2 + 0x18) >> 1 <= uVar1) {
        FUN_1004b2260(1 < *(ulong *)(puVar2 + 0x18),uVar1 + 1,1);
      }
      *(ulong *)(puVar2 + 0x10) = uVar1 + 1;
      FUN_10009c110(auStack_88,puVar2 + uVar1 * 0x28 + 0x20);
      param_1 = param_1 + 0x28;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  return puVar2;
}

