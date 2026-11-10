// rea decompile_all
// name: FUN_100547980
// address: 0x100547980
// body: available
// range: 0x100547980-0x100547b63 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100547980(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  ID param_5,long param_6)

{
  code *pcVar1;
  ID IVar2;
  undefined *puVar3;
  undefined *puVar4;
  void *aBlock;
  undefined *puVar5;
  undefined8 uVar6;
  
  FUN_10059622c(param_5,*(undefined8 *)(*(long *)(param_6 + 8) + 0x10));
  if ((param_5 != 0) && (IVar2 = _objc_msgSend(param_5,"length"), 0 < (long)IVar2)) {
    _swift_bridgeObjectRetain(param_2);
    _objc_msgSend(param_5,"beginEditing");
    uVar6 = *(undefined8 *)PTR__NSFontAttributeName_1006fdfa0;
    puVar3 = &DAT_100742a48;
    _swift_allocObject(&DAT_100742a48,0x28,7);
    *(undefined8 *)(puVar3 + 0x10) = param_1;
    *(undefined8 *)(puVar3 + 0x18) = param_2;
    *(ID *)(puVar3 + 0x20) = param_5;
    puVar4 = &DAT_100742a70;
    _swift_allocObject(&DAT_100742a70,0x20,7);
    *(code **)(puVar4 + 0x10) = FUN_1005488a4;
    *(undefined **)(puVar4 + 0x18) = puVar3;
    aBlock = __Block_copy(&stack0xffffffffffffff70);
    _swift_retain(puVar4);
    _swift_release(puVar4);
    _objc_msgSend(param_5,"enumerateAttribute:inRange:options:usingBlock:",uVar6,param_3,param_4,0,
                  aBlock);
    __Block_release(aBlock);
    puVar5 = puVar4;
    _swift_isEscapingClosureAtFileLocation(puVar4,"",0xc4,100,0x45,1);
    _swift_release(puVar4);
    if (((ulong)puVar5 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100547b64);
      (*pcVar1)();
    }
    _objc_msgSend(param_5,"endEditing");
    _swift_release(puVar3);
  }
  return;
}

