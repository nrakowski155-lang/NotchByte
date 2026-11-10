// rea decompile_all
// name: FUN_100234fd8
// address: 0x100234fd8
// body: available
// range: 0x100234fd8-0x1002350e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001002350c4) */

undefined ** FUN_100234fd8(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  code *pcVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  undefined **ppuVar5;
  undefined *puVar6;
  undefined *local_68 [3];
  undefined *local_50;
  undefined8 *local_48;
  
  _swift_bridgeObjectRetain(param_2);
  puVar1 = PTR___swiftEmptyArrayStorage_1007028e8;
  puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_100235d10();
  puVar6 = &DAT_10076f8b0;
  FUN_1001be828();
  puVar4 = &DAT_10076f8b8;
  local_50 = puVar6;
  FUN_1001d7668(&DAT_10076f8b8,&DAT_10076f8b0,&TargetProtocolConformanceDescriptor_10062b960);
  puVar6 = &DAT_10071bd68;
  local_48 = puVar4;
  _swift_allocObject(&DAT_10071bd68,0x41,7);
  *(undefined8 *)(puVar6 + 0x10) = param_1;
  *(undefined8 *)(puVar6 + 0x18) = param_2;
  *(undefined8 *)(puVar6 + 0x20) = 0;
  *(undefined **)(puVar6 + 0x28) = puVar1;
  *(undefined **)(puVar6 + 0x30) = puVar3;
  *(undefined8 *)(puVar6 + 0x38) = 1;
  puVar6[0x40] = 0;
  ppuVar5 = local_68;
  local_68[0] = puVar6;
  (extension_Swift)::Swift::Array<undefined>::_init();
  puVar6 = ppuVar5[2];
  _swift_bridgeObjectRelease(param_2);
  if (puVar6 == (undefined *)0x0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1002350c4);
    (*pcVar2)();
  }
  return ppuVar5;
}

