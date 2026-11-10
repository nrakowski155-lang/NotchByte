// rea decompile_all
// name: FUN_100268cb4
// address: 0x100268cb4
// body: available
// range: 0x100268cb4-0x100268d77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100268cb4(long *param_1,RangeReference *param_2,ulong param_3)

{
  __DataStorage *p_Var1;
  RangeReference *pRVar2;
  ulong uVar3;
  
  uVar3 = 0xc000000000000000;
  pRVar2 = (RangeReference *)0x0;
  if ((param_2 != (RangeReference *)0x0) && (param_3 != 0)) {
    if ((long)param_3 < 0xf) {
      pRVar2 = param_2 + param_3;
      FUN_100269064();
      uVar3 = (ulong)pRVar2 & 0xffffffffffffff;
      pRVar2 = param_2;
    }
    else {
      p_Var1 = Foundation::__DataStorage::typeMetadataAccessor();
      _swift_allocObject(p_Var1,*(undefined4 *)(p_Var1 + 0x30),*(undefined2 *)(p_Var1 + 0x34));
      p_Var1 = Foundation::__DataStorage::_init(p_Var1,(__int64)param_2);
      if (param_3 < 0x7fffffff) {
        uVar3 = (ulong)p_Var1 | 0x4000000000000000;
        pRVar2 = (RangeReference *)(param_3 << 0x20);
      }
      else {
        pRVar2 = Foundation::Data::RangeReference::typeMetadataAccessor();
        _swift_allocObject(pRVar2,0x20,7);
        *(undefined8 *)(pRVar2 + 0x10) = 0;
        *(ulong *)(pRVar2 + 0x18) = param_3;
        uVar3 = (ulong)p_Var1 | 0x8000000000000000;
      }
    }
  }
  *param_1 = (long)pRVar2;
  param_1[1] = uVar3;
  return;
}

