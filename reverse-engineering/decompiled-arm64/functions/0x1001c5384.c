// rea decompile_all
// name: FUN_1001c5384
// address: 0x1001c5384
// body: available
// range: 0x1001c5384-0x1001c54a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001c5384(long param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long local_80;
  long lStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  lVar3 = *(long *)(param_3 + -8);
  lVar2 = (long)&local_80 - (*(long *)(lVar3 + 0x40) + 0xfU & 0xfffffffffffffff0);
  (**(code **)(*(long *)(param_2 + -8) + 0x10))
            (lVar2 - (*(long *)(*(long *)(param_2 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0),param_1
             ,param_2);
  Swift::Sequence::_makeIterator();
  lVar1 = 0;
  local_80 = param_2;
  lStack_78 = param_3;
  local_70 = param_4;
  uStack_68 = param_5;
  FUN_1001c5204(0,&local_80);
  (**(code **)(lVar3 + 0x10))(lVar2,param_1 + *(int *)(lVar1 + 0x34),param_3);
  local_80 = param_2;
  lStack_78 = param_3;
  local_70 = param_4;
  uStack_68 = param_5;
  FUN_1001c54a8(0,&local_80);
  Swift::Sequence::_makeIterator();
  (**(code **)(*(long *)(lVar1 + -8) + 8))(param_1,lVar1);
  return;
}

