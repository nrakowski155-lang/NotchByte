// rea decompile_all
// name: FUN_1004a1b0c
// address: 0x1004a1b0c
// body: available
// range: 0x1004a1b0c-0x1004a1c23 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined * FUN_1004a1b0c(long param_1)

{
  ulong uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined *local_58;
  
  lVar5 = *(long *)(param_1 + 0x10);
  local_58 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (lVar5 != 0) {
    FUN_1004a9108(0,lVar5,0);
    puVar6 = (undefined8 *)(param_1 + 0x20);
    do {
      puVar2 = local_58;
      uStack_68 = puVar6[1];
      local_70 = *puVar6;
      puVar3 = &DAT_10077a020;
      FUN_1001be828(&DAT_10077a020);
      uVar4 = 0;
      FUN_1004a1edc(0);
      _swift_dynamicCast(&local_60,&local_70,puVar3,uVar4,7);
      uVar4 = local_60;
      uVar1 = *(ulong *)(puVar2 + 0x10);
      local_58 = puVar2;
      if (*(ulong *)(puVar2 + 0x18) >> 1 <= uVar1) {
        FUN_1004a9108(1 < *(ulong *)(puVar2 + 0x18),uVar1 + 1,1);
      }
      *(ulong *)(local_58 + 0x10) = uVar1 + 1;
      *(undefined8 *)(local_58 + uVar1 * 8 + 0x20) = uVar4;
      puVar6 = puVar6 + 2;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  return local_58;
}

