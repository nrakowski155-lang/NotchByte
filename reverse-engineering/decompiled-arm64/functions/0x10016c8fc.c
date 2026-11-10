// rea decompile_all
// name: FUN_10016c8fc
// address: 0x10016c8fc
// body: available
// range: 0x10016c8fc-0x10016cdbb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10016c8fc(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  
  puVar1 = &DAT_10076a410;
  FUN_1000025c4();
  _swift_initStackObject();
  *(undefined8 *)(puVar1 + 0x18) = 0x20;
  *(undefined8 *)(puVar1 + 0x10) = 0x10;
  *(undefined8 *)(puVar1 + 0x20) = 0x7466697773;
  *(undefined1 **)(puVar1 + 0x28) = &DAT_e500000000000000;
  puVar2 = &DAT_10075ee30;
  FUN_1000025c4();
  puVar3 = puVar2;
  _swift_initStaticObject();
  puVar4 = puVar3;
  FUN_10016cdbc();
  puVar5 = PTR___type_metadata_for_Swift_String_100701480;
  _swift_arrayDestroy(puVar3 + 0x20,0x39,PTR___type_metadata_for_Swift_String_100701480);
  *(undefined **)(puVar1 + 0x30) = puVar4;
  *(undefined8 *)(puVar1 + 0x38) = 0x6e6f68747970;
  *(undefined8 *)(puVar1 + 0x40) = 0xe600000000000000;
  puVar3 = puVar2;
  _swift_initStaticObject(puVar2,&DAT_10075ae90);
  puVar4 = puVar3;
  FUN_10016cdbc();
  _swift_arrayDestroy(puVar3 + 0x20,0x20,puVar5);
  *(undefined **)(puVar1 + 0x48) = puVar4;
  *(undefined8 *)(puVar1 + 0x50) = 0x697263736176616a;
  *(undefined8 *)(puVar1 + 0x58) = 0xea00000000007470;
  puVar3 = puVar2;
  _swift_initStaticObject(puVar2,&DAT_10075b0b8);
  puVar4 = puVar3;
  FUN_10016cdbc();
  _swift_arrayDestroy(puVar3 + 0x20,0x24,puVar5);
  *(undefined **)(puVar1 + 0x60) = puVar4;
  *(undefined8 *)(puVar1 + 0x68) = 0x6176616a;
  *(undefined8 *)(puVar1 + 0x70) = 0xe400000000000000;
  puVar3 = puVar2;
  _swift_initStaticObject(puVar2,&DAT_10075b320);
  puVar4 = puVar3;
  FUN_10016cdbc();
  _swift_arrayDestroy(puVar3 + 0x20,0x31,puVar5);
  *(undefined **)(puVar1 + 0x78) = puVar4;
  *(undefined8 *)(puVar1 + 0x80) = 0x707063;
  *(undefined8 *)(puVar1 + 0x88) = 0xe300000000000000;
  puVar3 = puVar2;
  _swift_initStaticObject(puVar2,&DAT_10075b658);
  puVar4 = puVar3;
  FUN_10016cdbc();
  _swift_arrayDestroy(puVar3 + 0x20,0x39,puVar5);
  *(undefined **)(puVar1 + 0x90) = puVar4;
  *(undefined8 *)(puVar1 + 0x98) = 99;
  *(undefined8 *)(puVar1 + 0xa0) = 0xe100000000000000;
  puVar3 = puVar2;
  _swift_initStaticObject(puVar2,&DAT_10075ba10);
  puVar4 = puVar3;
  FUN_10016cdbc();
  _swift_arrayDestroy(puVar3 + 0x20,0x20,puVar5);
  *(undefined **)(puVar1 + 0xa8) = puVar4;
  *(undefined8 *)(puVar1 + 0xb0) = 0x76697463656a626f;
  *(undefined8 *)(puVar1 + 0xb8) = 0xea00000000006365;
  puVar3 = puVar2;
  _swift_initStaticObject(puVar2,&DAT_10075bc38);
  puVar4 = puVar3;
  FUN_10016cdbc();
  _swift_arrayDestroy(puVar3 + 0x20,0x1d,puVar5);
  *(undefined **)(puVar1 + 0xc0) = puVar4;
  *(undefined8 *)(puVar1 + 200) = 0x79627572;
  *(undefined8 *)(puVar1 + 0xd0) = 0xe400000000000000;
  puVar3 = puVar2;
  _swift_initStaticObject(puVar2,&DAT_10075be30);
  puVar4 = puVar3;
  FUN_10016cdbc();
  _swift_arrayDestroy(puVar3 + 0x20,0x24,puVar5);
  *(undefined **)(puVar1 + 0xd8) = puVar4;
  *(undefined8 *)(puVar1 + 0xe0) = 0x706870;
  *(undefined8 *)(puVar1 + 0xe8) = 0xe300000000000000;
  puVar3 = puVar2;
  _swift_initStaticObject(puVar2,&DAT_10075c098);
  puVar4 = puVar3;
  FUN_10016cdbc();
  _swift_arrayDestroy(puVar3 + 0x20,0x43,puVar5);
  *(undefined **)(puVar1 + 0xf0) = puVar4;
  *(undefined8 *)(puVar1 + 0xf8) = 0x6c7173;
  *(undefined8 *)(puVar1 + 0x100) = 0xe300000000000000;
  puVar3 = puVar2;
  _swift_initStaticObject(puVar2,&DAT_10075c4f0);
  puVar4 = puVar3;
  FUN_10016cdbc();
  _swift_arrayDestroy(puVar3 + 0x20,0x27,puVar5);
  *(undefined **)(puVar1 + 0x108) = puVar4;
  *(undefined8 *)(puVar1 + 0x110) = 0x737363;
  *(undefined8 *)(puVar1 + 0x118) = 0xe300000000000000;
  puVar3 = puVar2;
  _swift_initStaticObject(puVar2,&DAT_10075c788);
  puVar4 = puVar3;
  FUN_10016cdbc();
  _swift_arrayDestroy(puVar3 + 0x20,0x1d,puVar5);
  *(undefined **)(puVar1 + 0x120) = puVar4;
  *(undefined8 *)(puVar1 + 0x128) = 0x6e6f736a;
  *(undefined8 *)(puVar1 + 0x130) = 0xe400000000000000;
  puVar3 = puVar2;
  _swift_initStaticObject(puVar2,&DAT_10075c980);
  puVar4 = puVar3;
  FUN_10016cdbc();
  _swift_arrayDestroy(puVar3 + 0x20,6,puVar5);
  *(undefined **)(puVar1 + 0x138) = puVar4;
  *(undefined8 *)(puVar1 + 0x140) = 0x6e776f646b72616d;
  *(undefined8 *)(puVar1 + 0x148) = 0xe800000000000000;
  puVar3 = puVar2;
  _swift_initStaticObject(puVar2,&DAT_10075ca08);
  puVar4 = puVar3;
  FUN_10016cdbc();
  _swift_arrayDestroy(puVar3 + 0x20,0xf,puVar5);
  *(undefined **)(puVar1 + 0x150) = puVar4;
  *(undefined8 *)(puVar1 + 0x158) = 0x68736162;
  *(undefined8 *)(puVar1 + 0x160) = 0xe400000000000000;
  puVar3 = puVar2;
  _swift_initStaticObject(puVar2,&DAT_10075cb20);
  puVar4 = puVar3;
  FUN_10016cdbc();
  _swift_arrayDestroy(puVar3 + 0x20,0x12,puVar5);
  *(undefined **)(puVar1 + 0x168) = puVar4;
  *(undefined8 *)(puVar1 + 0x170) = 0x656c6966656b616d;
  *(undefined8 *)(puVar1 + 0x178) = 0xe800000000000000;
  puVar3 = puVar2;
  _swift_initStaticObject(puVar2,&DAT_10075cc68);
  puVar4 = puVar3;
  FUN_10016cdbc();
  _swift_arrayDestroy(puVar3 + 0x20,0x24,puVar5);
  *(undefined **)(puVar1 + 0x180) = puVar4;
  *(undefined8 *)(puVar1 + 0x188) = 0x70747468;
  *(undefined8 *)(puVar1 + 400) = 0xe400000000000000;
  _swift_initStaticObject(puVar2,&DAT_10075ced0);
  puVar3 = puVar2;
  FUN_10016cdbc();
  _swift_arrayDestroy(puVar2 + 0x20,0x1c,puVar5);
  *(undefined **)(puVar1 + 0x198) = puVar3;
  puVar5 = puVar1;
  FUN_1001b961c();
  _swift_setDeallocating(puVar1);
  puVar2 = &DAT_10076a418;
  FUN_1000025c4(&DAT_10076a418);
  _swift_arrayDestroy(puVar1 + 0x20,0x10,puVar2);
  DAT_100782cf0 = puVar5;
  return;
}

