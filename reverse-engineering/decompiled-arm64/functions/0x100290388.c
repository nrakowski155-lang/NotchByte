// rea decompile_all
// name: FUN_100290388
// address: 0x100290388
// body: available
// range: 0x100290388-0x1002903d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100290388(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  CryptoKitError CVar2;
  undefined7 extraout_var;
  
  FUN_1002ba554();
  *param_1 = param_2;
  uVar1 = *(undefined4 *)
           PTR___enum_case_for_CryptoKit_CryptoKitError_underlyingCoreCryptoError_CryptoKit_CryptoKitError_Type___>__Swift_Int32___>_CryptoKit_CryptoKitError_1006feb08
  ;
  CVar2 = CryptoKit::CryptoKitError::typeMetadataAccessor();
                    /* WARNING: Could not recover jumptable at 0x0001002903d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(CONCAT71(extraout_var,CVar2.value) + -8) + 0x68))
            (param_1,uVar1,CONCAT71(extraout_var,CVar2.value));
  return;
}

