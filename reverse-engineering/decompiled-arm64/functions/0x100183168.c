// rea decompile_all
// name: FUN_100183168
// address: 0x100183168
// body: available
// range: 0x100183168-0x10018321f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100183168(long param_1)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  puVar4 = *(undefined8 **)(param_1 + 0x10);
  puVar2 = (undefined8 *)PTR___swiftEmptyArrayStorage_1007028e8;
  if (puVar4 != (undefined8 *)0x0) {
    puVar2 = puVar4;
    FUN_10016dc14(puVar4,0);
    puVar3 = &local_88;
    FUN_10005d368(puVar3,puVar2 + 4,puVar4,param_1);
    _swift_bridgeObjectRetain(param_1);
    FUN_10005d544(local_88,uStack_80,local_78,uStack_70,local_68);
    if (puVar3 != puVar4) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1001831f4);
      (*pcVar1)();
    }
  }
  return puVar2;
}

