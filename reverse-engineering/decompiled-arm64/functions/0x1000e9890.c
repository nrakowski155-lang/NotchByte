// rea decompile_all
// name: FUN_1000e9890
// address: 0x1000e9890
// body: available
// range: 0x1000e9890-0x1000e999b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_1000e9890(undefined8 param_1)

{
  undefined8 *puVar1;
  ID IVar2;
  ulong uVar3;
  ulong uVar4;
  ulong *unaff_x20;
  
  uVar3 = *unaff_x20;
  uVar4 = *(ulong *)PTR__swift_isaMask_100702b50;
  puVar1 = (undefined8 *)((long)unaff_x20 + DAT_100765ab0);
  *puVar1 = FUN_100003668;
  puVar1[1] = 0;
  puVar1 = (undefined8 *)((long)unaff_x20 + DAT_100765ab8);
  *puVar1 = FUN_100003668;
  puVar1[1] = 0;
  *(undefined **)((long)unaff_x20 + DAT_100765ac0) = PTR___swiftEmptyArrayStorage_1007028e8;
  puVar1 = (undefined8 *)((long)unaff_x20 + DAT_100765ac8);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1 = (undefined8 *)((long)unaff_x20 + DAT_100765ad0);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1 = (undefined8 *)((long)unaff_x20 + DAT_100765ad8);
  *puVar1 = 0;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 1;
  *(undefined8 *)((long)unaff_x20 + DAT_100765ae0) = 0x4008000000000000;
  FUN_1000e9a88(0,*(undefined8 *)((uVar4 & uVar3) + 0x50),*(undefined8 *)((uVar4 & uVar3) + 0x58));
  IVar2 = _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffffd0,"initWithCoder:",param_1);
  return IVar2;
}

