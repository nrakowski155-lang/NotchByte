// rea decompile_all
// name: FUN_100451110
// address: 0x100451110
// body: available
// range: 0x100451110-0x10045120f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001004511a4) */

void FUN_100451110(undefined8 param_1,code *param_2,undefined8 param_3,undefined8 param_4,
                  long param_5)

{
  Result RVar1;
  undefined7 extraout_var;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_70 [16];
  long lVar2;
  
  lVar3 = *(long *)(*(long *)(param_5 + -8) + 0x40);
  RVar1 = Swift::Result::typeMetadataAccessor();
  lVar2 = CONCAT71(extraout_var,RVar1.value);
  lVar5 = *(long *)(lVar2 + -8);
  lVar4 = (long)(auStack_70 + -(lVar3 + 0xfU & 0xfffffffffffffff0)) -
          (*(long *)(lVar5 + 0x40) + 0xfU & 0xfffffffffffffff0);
  (*param_2)(lVar4,auStack_70 + -(lVar3 + 0xfU & 0xfffffffffffffff0));
  _swift_storeEnumTagMultiPayload(lVar4,lVar2,0);
  (**(code **)(lVar5 + 0x20))(param_1,lVar4,lVar2);
  return;
}

