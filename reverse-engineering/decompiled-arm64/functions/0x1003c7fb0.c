// rea decompile_all
// name: FUN_1003c7fb0
// address: 0x1003c7fb0
// body: available
// range: 0x1003c7fb0-0x1003c81bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003c81a0) */

undefined8 * FUN_1003c7fb0(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  
  puVar2 = (undefined8 *)*param_1;
  if (*(char *)(param_1 + 4) == '\0') {
    FUN_10000fdac(param_1,FUN_10033b8cc);
    FUN_100375a94();
    puVar1 = (undefined8 *)0x0;
    FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
    puVar3 = puVar1;
    FUN_10043afd0();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*puVar3);
    FUN_10033af88(extraout_x8_00);
    _swift_unknownObjectRelease(puVar2);
    FUN_10000fdac(param_1,FUN_10033b964);
    puVar2 = puVar1;
  }
  else if (*(char *)(param_1 + 4) == '\x01') {
    FUN_1003cabac(puVar2,param_1[1]);
    puVar1 = (undefined8 *)0x0;
    FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
    puVar3 = puVar1;
    FUN_10043afa0();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*puVar3);
    FUN_10033af88(extraout_x8);
    _swift_release(puVar2);
    FUN_10000fdac(param_1,FUN_10033b964);
    puVar2 = puVar1;
  }
  return puVar2;
}

