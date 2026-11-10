// rea decompile_all
// name: FUN_100284f7c
// address: 0x100284f7c
// body: available
// range: 0x100284f7c-0x100285017 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100284f7c(ulong param_1)

{
  __DataStorage *p_Var1;
  RangeReference *pRVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  
  if (param_1 == 0) {
    return ZEXT816(0xc000000000000000) << 0x40;
  }
  if (0xe < (long)param_1) {
    p_Var1 = Foundation::__DataStorage::typeMetadataAccessor();
    _swift_allocObject(p_Var1,*(undefined4 *)(p_Var1 + 0x30),*(undefined2 *)(p_Var1 + 0x34));
    p_Var1 = Foundation::__DataStorage::init(p_Var1,param_1);
    if (param_1 < 0x7fffffff) {
      pRVar2 = (RangeReference *)0x0;
      uVar3 = (ulong)p_Var1 | 0x4000000000000000;
    }
    else {
      pRVar2 = Foundation::Data::RangeReference::typeMetadataAccessor();
      _swift_allocObject(pRVar2,0x20,7);
      uVar3 = (ulong)p_Var1 | 0x8000000000000000;
      *(undefined8 *)(pRVar2 + 0x10) = 0;
      *(undefined8 *)(pRVar2 + 0x18) = 0;
    }
    auVar4._8_8_ = uVar3;
    auVar4._0_8_ = pRVar2;
    return auVar4;
  }
  return ZEXT816(0);
}

