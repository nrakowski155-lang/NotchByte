// rea decompile_all
// name: FUN_1003dae2c
// address: 0x1003dae2c
// body: available
// range: 0x1003dae2c-0x1003daecf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003dae2c(void)

{
  undefined *puVar1;
  code *pcVar2;
  undefined *puVar3;
  long lVar4;
  long unaff_x22;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  lVar4 = *(long *)(unaff_x22 + 0x48);
  FUN_100009ecc(*(undefined8 *)(unaff_x22 + 0x30),*(undefined8 *)(unaff_x22 + 0x38));
  if (lVar4 == 0) {
    FUN_100009ecc(*(undefined8 *)(unaff_x22 + 0x30),*(undefined8 *)(unaff_x22 + 0x38));
    pcVar2 = (code *)0x0;
    puVar3 = *(undefined **)(unaff_x22 + 0x50);
  }
  else {
    puVar1 = &DAT_100736208;
    _swift_allocObject(&DAT_100736208,0x30,7);
    uVar5 = *(undefined8 *)(unaff_x22 + 0x30);
    uVar7 = *(undefined8 *)(unaff_x22 + 0x50);
    uVar6 = *(undefined8 *)(unaff_x22 + 0x48);
    *(undefined8 *)(puVar1 + 0x18) = *(undefined8 *)(unaff_x22 + 0x38);
    *(undefined8 *)(puVar1 + 0x10) = uVar5;
    *(undefined8 *)(puVar1 + 0x28) = uVar7;
    *(undefined8 *)(puVar1 + 0x20) = uVar6;
    puVar3 = &DAT_100736230;
    _swift_allocObject(&DAT_100736230,0x20,7);
    *(code **)(puVar3 + 0x10) = FUN_1003db9ec;
    *(undefined **)(puVar3 + 0x18) = puVar1;
    pcVar2 = FUN_100003730;
  }
                    /* WARNING: Could not recover jumptable at 0x0001003daecc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))(pcVar2,puVar3);
  return;
}

