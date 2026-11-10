// rea decompile_all
// name: FUN_10027d0bc
// address: 0x10027d0bc
// body: available
// range: 0x10027d0bc-0x10027d1df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10027d0bc(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  __DataStorage *p_Var4;
  RangeReference *pRVar5;
  ulong uVar6;
  RangeReference *bytes;
  undefined1 auVar7 [16];
  long local_58;
  undefined8 uStack_50;
  undefined *local_40;
  undefined *local_38;
  
  puVar1 = &DAT_100771528;
  FUN_1001be828();
  puVar2 = &DAT_100771530;
  local_40 = puVar1;
  FUN_1001d7668(&DAT_100771530,&DAT_100771528,
                PTR__Foundation__Swift__UnsafeMutableBufferPointer<undefined>_>Foundation__ContiguousBytes_1006fde50
               );
  plVar3 = &local_58;
  local_58 = param_1;
  uStack_50 = param_2;
  local_38 = puVar2;
  FUN_10003655c(plVar3,puVar1);
  bytes = (RangeReference *)*plVar3;
  uVar6 = plVar3[1];
  if (bytes == (RangeReference *)0x0 || uVar6 == 0) {
    bytes = (RangeReference *)0x0;
    uVar6 = 0xc000000000000000;
  }
  else if ((long)uVar6 < 0xf) {
    pRVar5 = bytes + uVar6;
    FUN_100269064(bytes,pRVar5);
    uVar6 = (ulong)pRVar5 & 0xffffffffffffff;
  }
  else {
    p_Var4 = Foundation::__DataStorage::typeMetadataAccessor();
    _swift_allocObject(p_Var4,*(undefined4 *)(p_Var4 + 0x30),*(undefined2 *)(p_Var4 + 0x34));
    p_Var4 = Foundation::__DataStorage::_init(p_Var4,(__int64)bytes);
    if (uVar6 < 0x7fffffff) {
      bytes = (RangeReference *)(uVar6 << 0x20);
      uVar6 = (ulong)p_Var4 | 0x4000000000000000;
    }
    else {
      bytes = Foundation::Data::RangeReference::typeMetadataAccessor();
      _swift_allocObject(bytes,0x20,7);
      *(undefined8 *)(bytes + 0x10) = 0;
      *(ulong *)(bytes + 0x18) = uVar6;
      uVar6 = (ulong)p_Var4 | 0x8000000000000000;
    }
  }
  FUN_100009f08(&local_58);
  auVar7._8_8_ = uVar6;
  auVar7._0_8_ = bytes;
  return auVar7;
}

