// rea decompile_all
// name: FUN_100284b2c
// address: 0x100284b2c
// body: available
// range: 0x100284b2c-0x100284bd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


__int64 FUN_100284b2c(ulong param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  code *pcVar2;
  undefined8 uVar3;
  __int64 _Var4;
  
  puVar1 = PTR___protocol_requirements_base_descriptor_for_CryptoKit_HashFunction_1006febb0;
  if ((param_1 & 1) != 0) {
    return 0;
  }
  uVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_3,param_2,
             PTR___protocol_requirements_base_descriptor_for_CryptoKit_HashFunction_1006febb0,
             PTR___associated_type_descriptor_for_CryptoKit_HashFunction_Digest_1006feb00);
  _swift_getAssociatedConformanceWitness
            (param_3,param_2,uVar3,puVar1,
             PTR___associated_conformance_descriptor_for_CryptoKit_HashFunction_CryptoKit_HashFunction_Digest__CryptoKit_Digest_1006feb88
            );
  _Var4 = CryptoKit::Digest::get_byteCount();
  if (-0x80000001 < _Var4) {
    if (_Var4 < 0x80000000) {
      return _Var4;
    }
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100284bd4);
    (*pcVar2)();
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x100284bd0);
  (*pcVar2)();
}

