// rea decompile_all
// name: FUN_100269108
// address: 0x100269108
// body: available
// range: 0x100269108-0x10026917f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100269108(long param_1,long param_2)

{
  long lVar1;
  code *pcVar2;
  __DataStorage *this;
  RangeReference *pRVar3;
  
  lVar1 = 0;
  if (param_1 != 0) {
    lVar1 = param_2 - param_1;
  }
  this = Foundation::__DataStorage::typeMetadataAccessor();
  _swift_allocObject(this,*(undefined4 *)(this + 0x30),*(undefined2 *)(this + 0x34));
  Foundation::__DataStorage::_init(this,param_1);
  if (-1 < lVar1) {
    pRVar3 = Foundation::Data::RangeReference::typeMetadataAccessor();
    _swift_allocObject(pRVar3,0x20,7);
    *(undefined8 *)(pRVar3 + 0x10) = 0;
    *(long *)(pRVar3 + 0x18) = lVar1;
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x100269180);
  (*pcVar2)();
}

