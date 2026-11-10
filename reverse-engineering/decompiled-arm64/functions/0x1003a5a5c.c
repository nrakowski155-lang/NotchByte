// rea decompile_all
// name: FUN_1003a5a5c
// address: 0x1003a5a5c
// body: available
// range: 0x1003a5a5c-0x1003a5b37 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003a5a5c(__int64 param_1,Hasher param_2)

{
  byte bVar1;
  Hasher HVar2;
  undefined8 *unaff_x20;
  long lVar3;
  undefined1 auStack_e8 [72];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long lStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  lVar3 = unaff_x20[7];
  HVar2.unknown = (undefined *)unaff_x20[0xb];
  bVar1 = *(byte *)(unaff_x20 + 0xc);
  Swift::Hasher::init(param_1);
  if (lVar3 == 1) {
    HVar2.unknown = (undefined *)0x2;
  }
  else if (lVar3 == 0) {
    HVar2.unknown = (undefined *)0x0;
  }
  else {
    Swift::Hasher::_combine(1,param_2);
    uStack_98 = unaff_x20[1];
    local_a0 = *unaff_x20;
    uStack_88 = unaff_x20[3];
    uStack_90 = unaff_x20[2];
    uStack_78 = unaff_x20[5];
    local_80 = unaff_x20[4];
    local_70 = unaff_x20[6];
    uStack_58 = unaff_x20[9];
    local_60 = unaff_x20[8];
    local_50 = unaff_x20[10];
    lStack_68 = lVar3;
    FUN_100445db4(auStack_e8);
    if ((bVar1 & 1) != 0) {
      HVar2.unknown = (undefined *)0x0;
      Swift::Hasher::_combine(0,param_2);
      goto LAB_1003a5b18;
    }
    Swift::Hasher::_combine(1,param_2);
  }
  Swift::Hasher::_combine((__uint64)HVar2.unknown,param_2);
LAB_1003a5b18:
  Swift::Hasher::_finalize(HVar2);
  return;
}

