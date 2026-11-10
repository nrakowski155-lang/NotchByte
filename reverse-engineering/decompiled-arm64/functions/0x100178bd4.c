// rea decompile_all
// name: FUN_100178bd4
// address: 0x100178bd4
// body: available
// range: 0x100178bd4-0x100178cab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100178bd4(undefined *param_1,undefined8 param_2,long param_3,ulong param_4,code *param_5)

{
  code *pcVar1;
  __ContiguousArrayStorageBase *p_Var2;
  undefined *puVar3;
  long lVar4;
  
  if ((param_4 & 1) != 0) {
    p_Var2 = Swift::__ContiguousArrayStorageBase::typeMetadataAccessor();
    puVar3 = param_1;
    _swift_unknownObjectRetain();
    _swift_dynamicCastClass();
    if (puVar3 == (undefined *)0x0) {
      _swift_unknownObjectRelease(param_1);
      puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
    }
    lVar4 = *(long *)(puVar3 + 0x10);
    _swift_release();
    if (SBORROW8(param_4 >> 1,param_3)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100178cac);
      (*pcVar1)();
    }
    if (lVar4 == (param_4 >> 1) - param_3) {
      puVar3 = param_1;
      _swift_dynamicCastClass(param_1,p_Var2,param_3,param_4);
      if (puVar3 != (undefined *)0x0) {
        return;
      }
      goto LAB_100178c84;
    }
  }
  (*param_5)(param_1,param_2);
LAB_100178c84:
  _swift_unknownObjectRelease(param_1);
  return;
}

