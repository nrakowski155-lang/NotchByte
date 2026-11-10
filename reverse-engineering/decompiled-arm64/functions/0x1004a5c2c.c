// rea decompile_all
// name: FUN_1004a5c2c
// address: 0x1004a5c2c
// body: available
// range: 0x1004a5c2c-0x1004a5d47 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined * FUN_1004a5c2c(long param_1,code *param_2)

{
  ulong uVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  
  puVar2 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_1004a90d4(0,0,0);
  lVar4 = *(long *)(param_1 + 0x10);
  _swift_bridgeObjectRetain(param_1);
  if (lVar4 != 0) {
    lVar6 = 0;
    puVar5 = (undefined8 *)(param_1 + 0x28);
    do {
      lVar3 = lVar6;
      (*param_2)(lVar6,puVar5[-1],*puVar5);
      uVar1 = *(ulong *)(puVar2 + 0x10);
      if (*(ulong *)(puVar2 + 0x18) >> 1 <= uVar1) {
        FUN_1004a90d4(1 < *(ulong *)(puVar2 + 0x18),uVar1 + 1,1);
      }
      lVar6 = lVar6 + 1;
      *(ulong *)(puVar2 + 0x10) = uVar1 + 1;
      *(long *)(puVar2 + uVar1 * 8 + 0x20) = lVar3;
      puVar5 = puVar5 + 2;
    } while (lVar4 != lVar6);
  }
  _swift_bridgeObjectRelease(param_1);
  return puVar2;
}

