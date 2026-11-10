// rea decompile_all
// name: FUN_100237eb0
// address: 0x100237eb0
// body: available
// range: 0x100237eb0-0x100237fa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100237f84) */

void FUN_100237eb0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  code *pcVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined **ppuVar7;
  undefined *puVar8;
  undefined *local_68 [3];
  undefined *local_50;
  undefined *local_48;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  _swift_bridgeObjectRetain(uVar2);
  puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
  puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_100235d10();
  puVar8 = &DAT_10076f8b0;
  FUN_1001be828();
  local_50 = puVar8;
  FUN_100239d44();
  puVar6 = &DAT_10071c450;
  local_48 = puVar8;
  _swift_allocObject(&DAT_10071c450,0x41,7);
  *(undefined8 *)(puVar6 + 0x10) = uVar1;
  *(undefined8 *)(puVar6 + 0x18) = uVar2;
  *(undefined8 *)(puVar6 + 0x20) = 0;
  *(undefined **)(puVar6 + 0x28) = puVar3;
  *(undefined **)(puVar6 + 0x30) = puVar5;
  *(undefined8 *)(puVar6 + 0x38) = 1;
  puVar6[0x40] = 0;
  ppuVar7 = local_68;
  local_68[0] = puVar6;
  (extension_Swift)::Swift::Array<undefined>::_init();
  puVar8 = ppuVar7[2];
  _swift_bridgeObjectRelease(uVar2);
  if (puVar8 == (undefined *)0x0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x100237f84);
    (*pcVar4)();
  }
  *param_1 = ppuVar7;
  return;
}

