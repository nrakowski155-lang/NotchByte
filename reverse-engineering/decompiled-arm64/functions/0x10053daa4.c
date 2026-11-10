// rea decompile_all
// name: FUN_10053daa4
// address: 0x10053daa4
// body: available
// range: 0x10053daa4-0x10053dc1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_10053daa4(undefined8 param_1,undefined8 param_2,ID param_3,undefined8 param_4,
                  undefined8 param_5)

{
  code *pcVar1;
  undefined *puVar2;
  undefined *puVar3;
  void *aBlock;
  undefined *puVar4;
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  code *local_80;
  undefined *local_78;
  undefined1 auStack_70 [32];
  
  FUN_10000e624(param_2,auStack_70);
  puVar2 = &DAT_100742268;
  _swift_allocObject(&DAT_100742268,0x40,7);
  *(ID *)(puVar2 + 0x10) = param_3;
  *(undefined8 *)(puVar2 + 0x18) = param_1;
  FUN_10003c3f8(auStack_70,puVar2 + 0x20);
  puVar3 = &DAT_100742290;
  _swift_allocObject(&DAT_100742290,0x20,7);
  *(code **)(puVar3 + 0x10) = FUN_10053ded0;
  *(undefined **)(puVar3 + 0x18) = puVar2;
  local_80 = FUN_10053deec;
  local_a0 = PTR___NSConcreteStackBlock_1006fe2c8;
  local_98 = 0x42000000;
  local_90 = FUN_1005694c8;
  puStack_88 = &DAT_1007422a8;
  local_78 = puVar3;
  aBlock = __Block_copy(&local_a0);
  puVar4 = local_78;
  _swift_retain(puVar3);
  _swift_release(puVar4);
  _objc_msgSend(param_3,"enumerateAttribute:inRange:options:usingBlock:",param_1,param_4,param_5,0,
                aBlock);
  __Block_release(aBlock);
  puVar4 = puVar3;
  _swift_isEscapingClosureAtFileLocation(puVar3,"",0xc2,0x31,0x4f,1);
  _swift_release(puVar2);
  _swift_release(puVar3);
  if (((ulong)puVar4 & 1) == 0) {
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10053dc20);
  (*pcVar1)();
}

