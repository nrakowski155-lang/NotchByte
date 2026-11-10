// rea decompile_all
// name: FUN_100140b64
// address: 0x100140b64
// body: available
// range: 0x100140b64-0x100140c9b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_100140b64(void)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  URL UVar5;
  ID IVar6;
  undefined8 uVar7;
  long extraout_x8;
  undefined1 *puVar8;
  
  lVar3 = 0;
  FUN_10014eb74();
  lVar4 = lVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar2 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &stack0xffffffffffffffd0 + lVar2;
  *puVar8 = 1;
  *(undefined8 *)(&stack0xffffffffffffffd8 + lVar2) = 0x4014000000000000;
  (&stack0xffffffffffffffe0)[lVar2] = 0;
  *(undefined8 *)(&stack0xffffffffffffffe8 + lVar2) = 0;
  *(undefined8 *)(&stack0xfffffffffffffff0 + lVar2) = 0;
  iVar1 = *(int *)(lVar4 + 0x24);
  UVar5 = Foundation::URL::typeMetadataAccessor();
  (**(code **)(*(long *)(UVar5.unknown + -8) + 0x38))(puVar8 + iVar1,1,1,UVar5.unknown);
  *(undefined8 *)(puVar8 + *(int *)(lVar3 + 0x28)) = 0x3ff0000000000000;
  puVar8[*(int *)(lVar3 + 0x2c)] = 0;
  puVar8[*(int *)(lVar3 + 0x30)] = 3;
  IVar6 = NSUserDefaults::standardUserDefaults
                    ((ID)&_OBJC_CLASS___NSUserDefaults,"standardUserDefaults");
  FUN_1000025c4(&DAT_100769068);
  _swift_allocObject();
  uVar7 = 0xd000000000000019;
  FUN_10014262c(0xd000000000000019,0x80000001005a7ab0,puVar8,IVar6,0);
  DAT_100782c78 = uVar7;
  return 0;
}

