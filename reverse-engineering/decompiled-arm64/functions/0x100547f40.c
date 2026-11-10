// rea decompile_all
// name: FUN_100547f40
// address: 0x100547f40
// body: available
// range: 0x100547f40-0x10054811f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100547f40(undefined8 param_1,undefined8 param_2,undefined8 param_3,ID param_4,long param_5)

{
  code *pcVar1;
  ID IVar2;
  undefined *puVar3;
  undefined *puVar4;
  void *aBlock;
  undefined *puVar5;
  undefined8 uVar6;
  
  FUN_10059622c(param_4,*(undefined8 *)(*(long *)(param_5 + 8) + 0x10));
  if ((param_4 != 0) && (IVar2 = _objc_msgSend(param_4,"length"), 0 < (long)IVar2)) {
    _objc_msgSend(param_4,"beginEditing");
    uVar6 = *(undefined8 *)PTR__NSFontAttributeName_1006fdfa0;
    puVar3 = &DAT_1007429d0;
    _swift_allocObject(&DAT_1007429d0,0x20,7);
    *(undefined8 *)(puVar3 + 0x10) = param_1;
    *(ID *)(puVar3 + 0x18) = param_4;
    puVar4 = &DAT_1007429f8;
    _swift_allocObject(&DAT_1007429f8,0x20,7);
    *(code **)(puVar4 + 0x10) = FUN_100548844;
    *(undefined **)(puVar4 + 0x18) = puVar3;
    aBlock = __Block_copy(&stack0xffffffffffffff60);
    _swift_retain(puVar4);
    _swift_release(puVar4);
    _objc_msgSend(param_4,"enumerateAttribute:inRange:options:usingBlock:",uVar6,param_2,param_3,0,
                  aBlock);
    __Block_release(aBlock);
    puVar5 = puVar4;
    _swift_isEscapingClosureAtFileLocation(puVar4,"",0xc4,0x74,0x45,1);
    _swift_release(puVar4);
    if (((ulong)puVar5 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100548120);
      (*pcVar1)();
    }
    _objc_msgSend(param_4,"endEditing");
    _swift_release(puVar3);
  }
  return;
}

