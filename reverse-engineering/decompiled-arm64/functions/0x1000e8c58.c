// rea decompile_all
// name: FUN_1000e8c58
// address: 0x1000e8c58
// body: available
// range: 0x1000e8c58-0x1000e8d2b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

ID FUN_1000e8c58(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  ID IVar2;
  ulong *unaff_x20;
  undefined8 uVar3;
  code *pcVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar5 = *unaff_x20;
  uVar6 = *(ulong *)PTR__swift_isaMask_100702b50;
  pcVar4 = *(code **)((long)unaff_x20 + DAT_100765ad0);
  if (pcVar4 != (code *)0x0) {
    uVar3 = ((undefined8 *)((long)unaff_x20 + DAT_100765ad0))[1];
    pcVar1 = pcVar4;
    FUN_100009df4(pcVar4,uVar3);
    (*pcVar4)(param_1,param_2);
    FUN_100009ecc(pcVar4,uVar3);
    if (((ulong)pcVar1 & 1) == 0) {
      return 0;
    }
  }
  FUN_1000e9a88(0,*(undefined8 *)((uVar6 & uVar5) + 0x50),*(undefined8 *)((uVar6 & uVar5) + 0x58));
  IVar2 = _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffffa0,"hitTest:",param_1,param_2);
  return IVar2;
}

