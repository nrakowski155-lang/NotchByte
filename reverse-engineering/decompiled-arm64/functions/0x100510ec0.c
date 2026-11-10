// rea decompile_all
// name: FUN_100510ec0
// address: 0x100510ec0
// body: available
// range: 0x100510ec0-0x1005110e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100510ec0(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined1 auStack_150 [24];
  undefined1 auStack_138 [248];
  
  puVar3 = &DAT_10077bde8;
  FUN_1001be828();
  _swift_initStackObject();
  *(undefined8 *)(puVar3 + 0x20) = 99;
  *(undefined8 *)(puVar3 + 0x18) = 0x10;
  *(undefined8 *)(puVar3 + 0x10) = 8;
  *(undefined8 *)(puVar3 + 0x28) = 0xe100000000000000;
  if (DAT_10077bb58 != -1) {
    _swift_once(&DAT_10077bb58,FUN_100511248);
  }
  _swift_beginAccess(&DAT_1007845e8,auStack_138,0,0);
  uVar2 = DAT_1007845e8;
  *(undefined8 *)(puVar3 + 0x30) = DAT_1007845e8;
  *(undefined8 *)(puVar3 + 0x38) = 0x707063;
  *(undefined8 *)(puVar3 + 0x40) = 0xe300000000000000;
  *(undefined8 *)(puVar3 + 0x48) = uVar2;
  *(undefined8 *)(puVar3 + 0x50) = 0x76697463656a626f;
  *(undefined8 *)(puVar3 + 0x58) = 0xea00000000006365;
  *(undefined8 *)(puVar3 + 0x60) = uVar2;
  *(undefined8 *)(puVar3 + 0x68) = 0x7466697773;
  *(undefined1 **)(puVar3 + 0x70) = &DAT_e500000000000000;
  *(undefined8 *)(puVar3 + 0x78) = uVar2;
  *(undefined8 *)(puVar3 + 0x80) = 0x6176616a;
  *(undefined8 *)(puVar3 + 0x88) = 0xe400000000000000;
  *(undefined8 *)(puVar3 + 0x90) = uVar2;
  *(undefined8 *)(puVar3 + 0x98) = 0x697263736176616a;
  *(undefined8 *)(puVar3 + 0xa0) = 0xea00000000007470;
  *(undefined8 *)(puVar3 + 0xa8) = uVar2;
  *(undefined8 *)(puVar3 + 0xb0) = 0x6c6d78;
  *(undefined8 *)(puVar3 + 0xb8) = 0xe300000000000000;
  lVar1 = DAT_10077bb60;
  _swift_bridgeObjectRetain_n(uVar2,6);
  if (lVar1 != -1) {
    _swift_once(&DAT_10077bb60,FUN_100511304);
  }
  _swift_beginAccess(&DAT_1007845f0,auStack_150,0,0);
  uVar2 = DAT_1007845f0;
  *(undefined8 *)(puVar3 + 0xc0) = DAT_1007845f0;
  *(undefined8 *)(puVar3 + 200) = 0x6e6f68747970;
  *(undefined8 *)(puVar3 + 0xd0) = 0xe600000000000000;
  puVar4 = &DAT_10077bdf0;
  FUN_1001be828();
  _swift_initStaticObject();
  _swift_bridgeObjectRetain(uVar2);
  puVar5 = puVar4;
  FUN_1005129a4();
  puVar6 = &DAT_10077bdf8;
  FUN_1001be828(&DAT_10077bdf8);
  _swift_arrayDestroy(puVar4 + 0x20,5,puVar6);
  *(undefined **)(puVar3 + 0xd8) = puVar5;
  puVar6 = puVar3;
  FUN_100512aa0();
  _swift_setDeallocating(puVar3);
  puVar4 = &DAT_10077be00;
  FUN_1001be828(&DAT_10077be00);
  _swift_arrayDestroy(puVar3 + 0x20,8,puVar4);
  DAT_1007845e0 = puVar6;
  return;
}

