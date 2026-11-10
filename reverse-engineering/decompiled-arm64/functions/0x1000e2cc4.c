// rea decompile_all
// name: FUN_1000e2cc4
// address: 0x1000e2cc4
// body: available
// range: 0x1000e2cc4-0x1000e2ed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001000e2e04) */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001000e2d80 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

__int64 FUN_1000e2cc4(long param_1)

{
  bool bVar1;
  undefined *puVar2;
  __int64 _Var3;
  long extraout_x8;
  long unaff_x21;
  long lVar5;
  undefined1 auStack_80 [12];
  undefined4 local_74;
  undefined1 local_70 [16];
  undefined1 local_55;
  undefined1 local_54;
  undefined1 local_53;
  undefined1 local_52;
  undefined1 local_51;
  undefined8 uVar4;
  
  puVar2 = &DAT_1007655b8;
  FUN_1000025c4();
  lVar5 = *(long *)(puVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  _Var3 = *(__int64 *)(param_1 + 0x18);
  FUN_10003655c(param_1,_Var3);
  FUN_1000e2ed4();
  Swift::Decoder::_container();
  if (unaff_x21 == 0) {
    local_51 = 0;
    _Var3 = Swift::KeyedDecodingContainer::_decode(puVar2,puVar2);
    local_52 = 1;
    Swift::KeyedDecodingContainer::_decode(&local_52,puVar2);
    local_53 = 2;
    Swift::KeyedDecodingContainer::_decode(&local_53,puVar2);
    local_54 = 3;
    bVar1 = Swift::KeyedDecodingContainer::_decode(&local_54,puVar2);
    uVar4 = CONCAT71((int7)((ulong)&local_54 >> 8),bVar1);
    local_74 = (undefined4)uVar4;
    local_55 = 4;
    FUN_1000e2f14();
    Swift::KeyedDecodingContainer::_decode
              (local_70,&DAT_10070d800,&local_55,puVar2,&DAT_10070d800,uVar4);
    (**(code **)(lVar5 + 8))(auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar2);
    FUN_100009f08(param_1);
  }
  else {
    FUN_100009f08(param_1);
  }
  return _Var3;
}

