// rea decompile_all
// name: FUN_100575248
// address: 0x100575248
// body: available
// range: 0x100575248-0x1005753c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_100575248(long param_1,long param_2,long param_3,byte param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  
  if (0xef < param_4) {
    if (((param_3 == 0 && param_2 == 0) && param_1 == 0) && (param_4 == 0xf0)) {
      puVar1 = &DAT_10067fd58;
      _swift_getKeyPath(&DAT_10067fd58);
      puVar2 = &DAT_10067fd80;
      _swift_getKeyPath(&DAT_10067fd80);
      Combine::Published::_get_subscript(&local_33);
      _swift_release(puVar1);
      _swift_release(puVar2);
      return local_33;
    }
    if (((param_4 != 0xf0) || (param_1 != 1)) || (param_3 != 0 || param_2 != 0)) {
      if (((param_4 == 0xf0) && (param_1 == 2)) && (param_3 == 0 && param_2 == 0)) {
        return 0;
      }
      if (((param_4 == 0xf0) && (param_1 == 3)) && (param_3 == 0 && param_2 == 0)) {
        puVar1 = &DAT_10067fd10;
        _swift_getKeyPath(&DAT_10067fd10);
        puVar2 = &DAT_10067fd38;
        _swift_getKeyPath(&DAT_10067fd38);
        Combine::Published::_get_subscript(&local_32);
        _swift_release(puVar1);
        _swift_release(puVar2);
        return local_32;
      }
      puVar1 = &DAT_10067fcc8;
      _swift_getKeyPath(&DAT_10067fcc8);
      puVar2 = &DAT_10067fcf0;
      _swift_getKeyPath(&DAT_10067fcf0);
      Combine::Published::_get_subscript(&local_31);
      _swift_release(puVar1);
      _swift_release(puVar2);
      return local_31;
    }
  }
  return 1;
}

