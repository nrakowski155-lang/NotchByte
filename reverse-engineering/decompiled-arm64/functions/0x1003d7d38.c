// rea decompile_all
// name: FUN_1003d7d38
// address: 0x1003d7d38
// body: available
// range: 0x1003d7d38-0x1003d7dff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001003d7dc8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined1  [16] FUN_1003d7d38(undefined8 param_1,long param_2,undefined8 param_3)

{
  undefined1 auVar1 [16];
  undefined1 *puVar2;
  Dictionary<undefined,Array<undefined>> DVar3;
  long extraout_x8;
  long lVar4;
  undefined1 auStack_50 [16];
  
  lVar4 = *(long *)(param_2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar4 + 0x40));
  puVar2 = auStack_50 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (**(code **)(lVar4 + 0x10))(puVar2,param_1,param_2);
  FUN_1003d8274();
  DVar3 = Swift::Dictionary::_init(puVar2,FUN_1003d8258,0,&DAT_100731608,param_2,puVar2,param_3);
  (**(code **)(lVar4 + 8))(param_1,param_2);
  auVar1._8_8_ = 0;
  auVar1._0_8_ = DVar3.unknown;
  return auVar1 << 0x40;
}

